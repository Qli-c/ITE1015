#include <iostream>
#include "my_string.h"
#include <string>
using namespace std;

int main()
{
	string cmd;
	MyString a,b;
	string op;
	string my;
	MyString answer;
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
					answer = a+a;
					cout << answer;
				}
				else if(my == "b")
				{
					answer = a+b;
					cout << answer;
				}
			}

			if(op == "*")
			{
				cin >> c;
				answer = a*c;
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
					answer = b+a;
					cout << answer;
				}
				else if(my == "b")
				{
					answer = b+b;
					cout << answer;
				}
			}

			if(op == "*")
			{
				cin >> c;
				answer = b*c;
				cout << answer;
			}
		}
	}
	return 0;
}

