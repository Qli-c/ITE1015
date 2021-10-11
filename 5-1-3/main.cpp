#include <iostream>
#include "minmax.h"
using namespace std;

int main(int argc, char **argv)
{
	int min;
	int max;
	int* arr = new int[argc-1];
	for(int i=0; i<argc-1; i++)
	{
		arr[i]=atoi(argv[i+1]);
	}

	getMinMax(arr,argc-1,min,max);

	cout << "min: " << min << endl;
	cout << "max: " << max << endl;

	delete[] arr;
}
