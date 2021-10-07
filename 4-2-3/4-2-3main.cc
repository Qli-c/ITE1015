#include <iostream>
using namespace std;

void magicSquare(int** arr, int size)
{
	int x = size/2;
	int y = 0;
	
	for(int num=1; num<=size*size; num++)
	{
		arr[x][y] = num;
		int a = x;
		int b = y;
		x++;
		y--;
		if(x>size-1)
		{
			x=0;
		}
		if(y<0)
		{
			y=size-1;
		}
		if(arr[x][y] != 0)
		{
			x=a;
			y=b;
			y++;
		}
		if(y<0)
		{
			y=size-1;
		}
	}
}

		
	
	
		

int main()
{
	int n;
	cin >> n;

	if(n<3 || n%2 == 0)
	{
		return 0;
	}

	int** arr = new int*[n];
	for(int i=0; i<n; i++)
	{
		arr[i] = new int[n];
	}

	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++)
		{
			arr[i][j] = 0;
		}
	}
	
	magicSquare(arr,n);

	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++)
		{
			cout << arr[j][i] << " ";
		}
	cout << endl;
	}	


	for(int j=0; j<n; j++)
	{
		delete[] arr[j];
	}
	delete[] arr;

}	

