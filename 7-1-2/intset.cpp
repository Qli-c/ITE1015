#include <vector>
#include "intset.h"
#include <iostream>
#include <algorithm>

using namespace std;

IntegerSet::IntegerSet()
{}

IntegerSet::~IntegerSet()
{}

void IntegerSet::AddNumber(int num)
{
	vector<int>::iterator iter = numbers_.begin();
	for(; iter != numbers_.end(); iter++)
	{
		if(*iter == num)
		{
			return;
		}
	}
	numbers_.push_back(num);
	sort(numbers_.begin(), numbers_.end());
}

void IntegerSet::DeleteNumber(int num)
{
	vector<int>::iterator iter = numbers_.begin();
	for(; iter != numbers_.end(); iter++)
	{
		if(*iter == num)
		{
			numbers_.erase(iter);
		}
	}
}

int IntegerSet::GetItem(int pos)
{
	int size = (int)numbers_.size();
	if(pos >= size)
	{
		return -1;
	}
	else
	{
		return numbers_[pos];
	}
}

std::vector<int> IntegerSet::GetAll()
{
	return numbers_;
}



