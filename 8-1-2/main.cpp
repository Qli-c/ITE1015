#include <iostream>
#include <string>
#include "rect.h"
using namespace std;

int main()
{
	string cmd;
	int width, height;

	while(cmd != "quit")
	{
		cin >> cmd;

		if(cmd == "nonsquare")
		{
			cin >> width >> height;
			NonSquare nonsquare(width, height);
			nonsquare.print();
			cout << "Area: " << nonsquare.getArea() << endl;
			cout << "Perimeter: " << nonsquare.getPerimeter() << endl;
		}

		if(cmd == "square")
		{
			cin >> width;
			Square square(width);
			square.print();
			cout << "Area: " << square.getArea() << endl;
			cout << "Perimeter: " << square.getPerimeter() << endl;
		}
	}
	return 0;
}

		
