#include <iostream>
#include "my_string2.h"
#include <string>
using namespace std;

int main()
{
	string cmd;
	MyString2 a,b;
	string op;
	string my;
	int c;

	while(cmd != "quit")
	{
		cin >> cmd;

		if(cmd == "new")
		{
			cout << "enter a" << endl;
			cin >> a;
			cout << "enter b" << endl;
			cin >> b;
		}

		if(cmd == "a")
		{
			cin >> op;
			if(op == "+")
			{
				cin >> my;
				if(my == "a")
				{
					MyString2 answer = a+a;
					cout << answer;
				}
				else if(my == "b")
				{
					MyString2 answer = a+b;
					cout << answer;
				}
			}

			if(op == "*")
			{
				cin >> c;
				MyString2 answer = a*c;
				cout << answer;
			}
		}

		if(cmd == "b")
		{
			cin >> op;
			if(op == "+")
			{
				cin >> my;
				if(my == "a")
				{
					MyString2 answer = b+a;
					cout << answer;
				}
				else if(my == "b")
				{
					MyString2 answer = b+b;
					cout << answer;
				}
			}

			if(op == "*")
			{
				cin >> c;
				MyString2 answer = b*c;
				cout << answer;
			}
		}
	}
	return 0;
}


