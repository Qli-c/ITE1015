#include <iostream>
#include "number.h"
#include <string>
using namespace std;

int main()
{
	string cmd;
	int num;

	while(1)
	{
		cin >> cmd;
		if(cmd == "quit")
		{
			return 0;
		}
		cin >> num;

		if(cmd == "number")
		{
			Number number;
			number.setNumber(num);
			cout << "getNumber(): " << number.getNumber() << endl;
		}

		if(cmd == "square")
		{
			Square square;
			square.setNumber(num);
			cout << "getNumber(): " << square.getNumber() << endl;
			cout << "getSquare(): " << square.getSquare() << endl;
		}
		if(cmd == "cube")
		{
			Cube cube;
			cube.setNumber(num);
			cout << "getNumber(): " << cube.getNumber() << endl;
			cout << "getSquare(): " << cube.getSquare() << endl;
			cout << "getCube(): " << cube.getCube() << endl;
		}
	}
}
