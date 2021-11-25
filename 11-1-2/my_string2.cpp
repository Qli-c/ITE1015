#include <iostream>
#include "my_string2.h"
#include <string>
using namespace std;

MyString2::MyString2()
{}

MyString2::MyString2(const MyString2 &a)
{
	str = a.str;
}


MyString2 MyString2::operator+(const MyString2& b)
{
	MyString2 temp;
	temp.str = str + b.str;
	return temp;
}

MyString2 MyString2::operator*(const int b)
{
	MyString2 temp;
	temp.str = str;
	string original = str;
	for(int i=0; i<b-1; i++)
	{
		temp.str = temp.str + str;
	}
	return temp;
}

std::ostream& operator<<(std::ostream& out, MyString2& my_string)
{
	out << my_string.str << endl;
	return out;
}

std::istream& operator>>(std::istream& in, MyString2& my_string)
{
	in >> my_string.str;
	return in;
}

