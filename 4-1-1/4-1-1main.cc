#include <iostream>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int* arr = new int[n];
	for(int i=0; i<n; i++)
	{
		arr[i]=i;
	}
	for(int j=0; j<n; j++)
	{
		cout << arr[j] << " ";
	}
	cout << endl;
	delete[] arr;

	return 0;
}

