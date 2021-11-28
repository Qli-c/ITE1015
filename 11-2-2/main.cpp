#include <iostream>
#include "my_vector2.h"
#include <string>
using namespace std;

int main()
{
	string cmd;
	string op;
	string my;
	int length;
	int num;
	string second;

	while (cmd != "new")
	{
		cin >> cmd;

		if(cmd == "new")
		{
			cin >> length;
		}

		if(cmd == "quit")
		{
			return 0;
		}
	}

	MyVector2 a(length);
	MyVector2 b(length); 

	cout << "enter a" << endl;
	cin >> a;
	
	cout << "enter b" << endl;
	cin >> b;
	
	while(cmd != "quit")
	{
		cin >> cmd;
		
		if(cmd == "a")
		{
			cin >> op;
			if(op == "+")
			{
				cin >> second;
				if(second == "a")
				{	
					MyVector2 answer(a+a);
					cout << answer;
					cout << endl;
				}

				else if(second == "b")
				{	
					MyVector2 answer(a+b);
					cout << answer;	
					cout << endl;
				}

				else
				{
					MyVector2 answer(a+stoi(second));
					cout << answer;
					cout << endl;
				}

			}

			if(op == "-")
			{
				cin >> second;
				if(second == "a")
				{
					MyVector2 answer(a-a);
					cout << answer;
					cout << endl;
				}

				else if(second == "b")
				{
					MyVector2 answer(a-b);
					cout << answer;
					cout << endl;
				}

				else
				{
					MyVector2 answer(a-stoi(second));
					cout << answer << " ";
					cout << endl;
				}

			}
		}

		if(cmd == "b")
		{
			cin >> op;
			if(op == "+")
			{
				cin >> second;
				if(second == "a")
				{
					MyVector2 answer(b+a);
					cout << answer << " ";
					cout << endl;
				}

				else if(second == "b")
				{
					MyVector2 answer(b+b);
					cout << answer << " ";
					cout << endl;
				}

				else
				{
					MyVector2 answer(b+stoi(second));
					cout << answer << " ";
					cout << endl;
				}

			}

			if(op == "-")
			{
				cin >> second;
				if(second == "a")
				{
					MyVector2 answer(b-a);
					cout << answer << " ";
					cout << endl;
				}

				else if(second == "b")
				{
					MyVector2 answer(b-b);
					cout << answer << " ";
					cout << endl;
				}

				else
				{
					MyVector2 answer(b-stoi(second));
					cout << answer << " ";
					cout << endl;
				}
			}
		}
	}
	return 0;
}
