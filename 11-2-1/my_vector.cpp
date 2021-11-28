#include <iostream>
#include "my_vector.h"
using namespace std;

MyVector::MyVector()
{}

MyVector::MyVector(int length):
	length(length)
{
	a = new double[length];
}

MyVector::~MyVector()
{
	delete[] a;
}

MyVector& MyVector::operator=(const MyVector& b)
{
	for(int i=0; i<length; i++)
	{
		a[i] = b.a[i];
	}
	return *this;
}

MyVector MyVector::operator+(const MyVector& b)
{
	MyVector temp(length);
	for(int i=0; i<length; i++)
	{
		temp.a[i] = a[i] + b.a[i];
	}
	return temp;
}

MyVector MyVector::operator-(const MyVector& b)
{
	MyVector temp(length);
	for(int i=0; i<length; i++)
	{
		temp.a[i] = a[i] - b.a[i];
	}
	return temp;
}

MyVector MyVector::operator+(const int b)
{
	MyVector temp(length);
	for(int i=0; i<length; i++)
	{
		temp.a[i] = a[i] + b;
	}
	return temp;
}

MyVector MyVector::operator-(const int b)
{
	MyVector temp(length);
	for(int i=0; i<length; i++)
	{
		temp.a[i] = a[i] - b;
	}
	return temp;
}

std::ostream& operator<< (std::ostream& out, MyVector& b)
{
	for(int i=0; i<b.length; i++)
	{
		out << b.a[i] << " ";
	}
	return out;
}

std::istream& operator>> (std::istream& in, MyVector& b)
{
	for(int i=0; i<b.length; i++)
	{
		in >> b.a[i];
	}
	return in;
}
