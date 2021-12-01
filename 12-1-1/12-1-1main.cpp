#include <iostream>
#include <string>
using namespace std;

template <typename T>
void myswap(T& a, T& b)
{
	T c = a;
	a = b;
	b = c;
}

int main()
{
	int int1, int2;
	double double1, double2;
	string str1, str2;

	cin >> int1 >> int2;
	myswap(int1, int2);
	cout << "After calling myswap(): " << int1 << " " << int2 << endl;

	cin >> double1 >> double2;
	myswap(double1, double2);
	cout << "After calling myswap(): " << double1 << " " << double2 << endl;

	cin >> str1 >> str2;
	myswap(str1, str2);
	cout << "After calling myswap(): " << str1 << " " << str2 << endl;

	return 0;
}
