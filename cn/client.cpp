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

int main(int argc, char** argv)
{
	if (argc != 2) //ip 잘못 입력하면 
	{
		return -1; //종료
	}
	struct sockaddr_in addr;
	memset(&addr, 0, sizeof(addr)); //초기화를 위해 사용
	addr.sin_family = AF_INET;
	inet_aton(argv[1], (struct in_addr*) &addr.sin_addr.s_addr);
	addr.sin_port = htons(8080);

	int connectfd = socket(AF_INET, SOCK_STREAM, 0);

	if (connect(connectfd, (struct sockaddr*) &addr, sizeof(addr)) == -1) //connect 실패시
	{
		printf("연결 불가능\n");
		return -1; //에러로 종료
	}
	else 
	{
		int readBytes, writtenBytes;
		char sendBuffer[4096];
		char receiveBuffer[4096];

		for(;;) 
		{
			printf("Chat : ");
			fgets(sendBuffer,100,stdin); // 서버에 보낼 말 읽어들임
			write(connectfd, sendBuffer, strlen(sendBuffer));
			readBytes = read(connectfd, receiveBuffer, 100);
			receiveBuffer[readBytes] = '\0';
			fputs(receiveBuffer, stdout);
			fflush(stdout);
		}
	}
	close(connectfd); //클라이언트 접속 종료
	return 0;
}
