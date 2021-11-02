#include <iostream>
#include <vector>
#include <string>
#include <map>
#include "message.h"
using namespace std;

int main()
{
	MessageBook book;
	string cmd;
	string message;
	int num;

	while(cmd != "quit")
	{
		cin >> cmd;

		if(cmd == "add")
		{
			cin >> num;
			cin.ignore();
			getline(cin, message);
			book.AddMessage(num, message);
		}
		
		if(cmd == "delete")
		{
			cin >> num; 
			book.DeleteMessage(num);
		}

		if(cmd == "print")
		{
			cin >> num;
			if (book.GetMessage(num) == "print")
			{
				cout << "" << endl;
			}	
			else
			{
				cout << book.GetMessage(num) << endl;
			}
		}

		if(cmd == "list")
		{
			vector<int> numbers = book.GetNumbers();
			vector<int>::iterator it;
			for(it = numbers.begin(); it != numbers.end(); it++)
			{
				cout << *it << ": " << book.GetMessage(*it) << endl;
			}
		}
	}
	return 0;
}



