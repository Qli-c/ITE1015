#include <stdio.h>

void rotateLeft(int* pa, int* pb, int* pc){
	int pd = *pc;
	*pc = *pa;
	*pa = *pb;
	*pb = pd;
}

void rotateRight(int* pa, int* pb, int* pc){
	int pd = *pa;
	*pa = *pc;
	*pc = *pb;
	*pb = pd;
}

int main()
{
	int a=10;
	int b=20;
	int c=30;
	int select=1;
	printf("%d:%d:%d\n",a,b,c);
	while(select==1 || select==2)
	{
		scanf("%d", &select);
		if(select==1)
		{
			rotateLeft(&a,&b,&c);
			printf("%d:%d:%d\n",a,b,c);
		}
		else if(select==2)
		{
			rotateRight(&a,&b,&c);
			printf("%d:%d:%d\n",a,b,c);
		}
	}
	return 0;
}

