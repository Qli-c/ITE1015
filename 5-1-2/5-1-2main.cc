#include <iostream>
#include <string>
using namespace std;

struct person
{
	string name;
	double score;
};

int main(int argc, char **argv)
{
	int n = (argc - 1) / 2;
	person* arr = new person[n];
	int cnt = 1;
	for(int i=0; i<n; i++)
	{
		arr[i].name = argv[cnt];
		cnt++;
		arr[i].score = atof(argv[cnt]);
		cnt++;
	}

	for(int j=0; j<n; j++)
	{
		cout << "Name:" << arr[j].name << ", Score:" << arr[j].score << endl;
	}		

	delete[] arr;
}

