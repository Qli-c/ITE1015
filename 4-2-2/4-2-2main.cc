#include <iostream>
using namespace std;

void sort(int* arr, int size)
{
	for(int i = 0; i < size - 1; i++)
	{
		for(int j = 0; j < size -i -1; j++)
		{
			if (arr[j] > arr[j+1])
			{
				int a = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = a;
			}
		}
	}
}

int main()
{
	int n;
	cin >> n;
	if (n<=0)
	{
		return 0;
	}
	int* arr = new int[n];
	for (int l = 0; l < n; l++)
	{
		cin >> arr[l];
	}
	sort(arr,n);

	for(int k = 0; k<n; k++)
	{
		cout << arr[k] << " ";
	}
	cout << endl;


	delete [] arr;

}	
