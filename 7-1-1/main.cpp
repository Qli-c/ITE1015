#include <iostream>
#include "sorted.h"
#include <string>
#include <vector>
using namespace std;

int main()
{
	SortedArray arr;
	string str;

	while(1)
	{
		cin >> str;
		
		if(str == "ascend")
		{
			std::vector<int> ascending = arr.GetSortedAscending();
			for(int i = 0; i <(int)ascending.size(); i++)
			{
				cout << ascending[i] << " ";
			}
			cout << endl;
		}
		else if(str == "descend")
		{
			std::vector<int> descending = arr.GetSortedDescending();
			for(int i = (int)descending.size() - 1; i > -1; i--)
			{
				cout << descending[i] << " ";
			}
			cout << endl;
		}
		else if(str == "max")
		{
			int max = arr.GetMax();
			cout << max << endl;
		}
		else if(str == "min")
		{
			int min = arr.GetMin();
			cout << min << endl;
		}
		else if(str == "quit")
		{
			return 0;
		}
		else
		{
			arr.AddNumber(stoi(str));
		}
	}
}

		
