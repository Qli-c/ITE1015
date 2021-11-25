#include <iostream>
#include "my_string.h"
#include <string>
using namespace std;

MyString& MyString::operator=(const MyString& b)
{
	str = b.str;
	return *this;
}

MyString MyString::operator+(const MyString& b)
{
	MyString temp;
	temp.str = str + b.str;
	return temp;
}

MyString MyString::operator*(const int b)
{
	MyString temp;
	temp.str = str;
	string original = str;
	for(int i=0; i<b-1; i++)
	{
		temp.str = temp.str + str;
	}
	return temp;
}

std::ostream& operator<<(std::ostream& out, MyString& my_string)
{
	out << my_string.str << endl;
	return out;
}

std::istream& operator>>(std::istream& in, MyString& my_string)
{
	in >> my_string.str;
	return in;
}
