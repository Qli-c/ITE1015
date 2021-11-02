#include <set>
#include <iostream>
#include <string>
#include <sstream>
#include "setfunc.h"
using namespace std;

std::set<int> parseSet(const std::string& str)
{
	set<int> returnset;
	stringstream txt(str);
	string stnum;
	while (getline(txt, stnum, ' '))
	{
		returnset.insert(stoi(stnum));
	}
	return returnset;
}

void printSet(const std::set<int>& set0)
{
	cout << "{";
	for(set<int>::iterator it = set0.begin(); it != set0.end(); ++it)
	{
		cout << " " << *it;
	}
	cout << " }" << endl;
	return;
}

std::set<int> getIntersection(const std::set<int>& set0, const std::set<int>& set1)
{
	set<int> returnset;
	for(set<int>::iterator it0 = set0.begin(); it0 != set0.end(); ++it0)
	{
		for(set<int>::iterator it1 = set1.begin(); it1 != set1.end(); ++it1)
		{
			if(*it0 == *it1)
			{
				returnset.insert(*it0);
			}
		}
	}
	return returnset;
}

std::set<int> getUnion(const std::set<int>& set0, const std::set<int>& set1)
{
	set<int> returnset;
	for(set<int>::iterator it = set0.begin(); it != set0.end(); ++it)
	{
		returnset.insert(*it);
	}
	for(set<int>::iterator it = set1.begin(); it != set1.end(); ++it)
	{
		returnset.insert(*it);
	}
	return returnset;
}

std::set<int> getDifference(const std::set<int>& set0, const std::set<int>& set1)
{
	set<int> returnset;
	for(set<int>::iterator it0 = set0.begin(); it0 != set0.end(); ++it0)
	{
		set<int>::iterator it1;
		it1 = set1.find(*it0);
		if(it1 == set1.end())
		{
			returnset.insert(*it0);
		}
	}
	return returnset;
}
