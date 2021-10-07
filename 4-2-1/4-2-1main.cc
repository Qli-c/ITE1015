#include <iostream>
#include <string>
using namespace std;



struct person
{
	string name;
	int age;
};
	
int main()
{
	int n;
	cin >> n;
	person* arr = new person[n];
	for(int i=0; i<n; i++)
	{
		cin >> arr[i].name >> arr[i].age;
	}
	for(int j=0; j<n; j++)
	{
		cout << "Name:" << arr[j].name << ", Age:" << arr[j].age << endl;	
	}

	delete[] arr;

}


