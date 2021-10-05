#include <iostream>
using namespace std;

int main()
{
	int n;
	cin >> n;

	int* arr = new int[n];

	for(int i=0; i<n; i++)
	{
		cin >> arr[i];
	}

	int max = arr[0];
	int min = arr[0];
	
	for(int j=1; j<n; j++)
	{
		if(arr[j]>max)
		{
			max = arr[j];
		}
		else if(arr[j]<min)
		{
			min = arr[j];
		}
	}

	cout << "min: " << min << endl;
	cout << "max: " << max << endl;

	delete[] arr;

	return 0;
}
