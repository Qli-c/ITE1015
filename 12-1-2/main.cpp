#include <iostream>
#include "my_container.h"
#include <string>
using namespace std;

int main()
{
	int num;
	
	cin >> num;

	MyContainer<int> intarr(num);
	cin >> intarr;
	cout << intarr << endl;

	cin >> num;

	MyContainer<double> doublearr(num);
	cin >> doublearr;
	cout << doublearr << endl;

	cin >> num;

	MyContainer<string> strarr(num);
	cin >> strarr;
	cout << strarr << endl;

	return 0;
}
