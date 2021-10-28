#include <iostream>
#include <vector>
#include "intset.h"
#include <string>

using namespace std;

int main()
{
	IntegerSet set;
	string str;
	int a;

	while(str != "quit")
	{
		cin >> str;
		
		if(str == "add")
		{
			cin >> a;
			set.AddNumber(a);
			std::vector<int> addset = set.GetAll();
			for(int i = 0; i < (int)addset.size(); i++)
			{
				cout << addset[i] << " ";
			}
			cout << endl;
		}
		if (str == "del")
		{
			cin >> a;
			set.DeleteNumber(a);
			std::vector<int> delset = set.GetAll();
			for(int i = 0; i < (int)delset.size(); i++)
			{
				cout << delset[i] << " ";
			}
			cout << endl;
		}
		if (str == "get")
		{
			cin >> a;
			int b = set.GetItem(a);
			cout << b << endl;
		}
	}
	return 0;
}



