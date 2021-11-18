#include <iostream>
#include <string>
#include "shape.h"
#include <vector>
using namespace std;

double getarea(Shape* shape)
{
	shape -> getArea();
}

int main()
{
	double width, height;
	string cmd = "a";
	vector<Shape*> arr;

	while(cmd != "0")
	{
		cin >> cmd;
		if(cmd == "r")
		{
			cin >> width >> height;
			arr.push_back(new Rectangle(width, height));
		}

		if(cmd == "t")
		{
			cin >> width >> height;
			arr.push_back(new Triangle(width, height));
		}
	}
	for(int i=0; i<arr.size(); i++)
	{
		cout << getarea(arr[i]) << endl;
	}

	for(int i=0; i<arr.size(); i++)
	{
		delete arr[i];
	}

	return 0;
}




