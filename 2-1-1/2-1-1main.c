#include <stdio.h>

typedef struct
{
	char name[11];
	int age;
}Person;

int main()
{
	Person arr[3];
	for(int i=0; i<3; i++)
	{
		scanf("%s %d", arr[i].name, &arr[i].age);
	}
	for(int j=0; j<3; j++)
	{
		printf("Name:%s, Age:%d\n", arr[j].name, arr[j].age);
	}
}
