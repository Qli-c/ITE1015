/* 2021039861 김주호(JooHo Kim)*/

#include <sys/socket.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>

void childHandler(int signal);

int main() {
	signal(SIGCHLD, childHandler); 
	struct sockaddr_in addr;
	memset(&addr, 0, sizeof(addr)); // 초기화를 위해 사용
	addr.sin_family = AF_INET;
	addr.sin_addr.s_addr = INADDR_ANY;
	addr.sin_port = htons(8080);

	int listenfd = socket(AF_INET, SOCK_STREAM, 0);
	int connectfd;
	ssize_t receivedBytes;
	char readBuff[4096];
	char sendBuff[4096];
	pid_t pid;

	if (bind(listenfd, (struct sockaddr *) &addr, sizeof(addr)) == -1) { //bind 실패시
		printf("Bind 실패\n");
		return -1; //에러 발생으로 종료
	}

	if (listen(listenfd, 5) == -1) { //listen 실패시
		printf("Listen 실패\n");
		return -1; //에러 발생으로 종료
	}

	printf("접속 대기중------------------------------------------------\n");

	for(;;)
	{
		struct sockaddr_in serverSocket, clientSocket;

		socklen_t serverSocketLength = sizeof(serverSocket);
		while((connectfd = accept(listenfd, (struct sockaddr*)&serverSocket, (socklen_t *)&serverSocketLength)) >= 0)
		{
			getpeername(connectfd, (struct sockaddr*)&clientSocket, &serverSocketLength);
			char peerName[sizeof(clientSocket.sin_addr) + 1] = { 0 };
			sprintf(peerName, "%s", inet_ntoa(clientSocket.sin_addr));
			
			if(strcmp(peerName,"0.0.0.0") != 0)
				printf("Client : %s\n", peerName); //client 이름 출력

			if (connectfd < 0) //accept 실패시 
			{
				printf("연결 실패\n");
				exit(0); //종료
			}

			pid = fork(); //fork로 프로세스 복사

			if(pid == 0) // 자식 서버면
			{    
				close(listenfd); //리스닝 소켓 닫기
				ssize_t receivedBytes;
				while((receivedBytes = read(connectfd, readBuff, 100)) > 0) //입력을 읽어 들임
				{                
					readBuff[receivedBytes] = '\0';
					fputs(readBuff, stdout);
					fflush(stdout);
					sprintf(sendBuff,"%s",readBuff); //출력
					write(connectfd, sendBuff, strlen(sendBuff));
				}
				close(connectfd); //클라이언트가 종료되면 자식의 커넥팅 소켓 종료
				exit(0);
			}
			else //부모 서버면
				close(connectfd); //커넥팅 소켓을 닫음
		}
	}
	close(listenfd);
	return 0;
}

void childHandler(int signal) //자식 프로세스 종료 관련 함수
{
	int status;
	pid_t spid;
	while((spid = waitpid(-1, &status, WNOHANG)) > 0)
	{
		printf("PID %d 정상적으로 종료됨\n", spid);
	}
}

