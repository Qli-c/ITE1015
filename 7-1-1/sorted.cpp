#include <vector>
#include "sorted.h"
#include <iostream>
#include <algorithm>

using namespace std;

SortedArray::SortedArray()
{}

SortedArray::~SortedArray()
{}

void SortedArray::AddNumber(int num)
{
	numbers_.push_back(num);
}

std::vector<int> SortedArray::GetSortedAscending()
{
	sort(numbers_.begin(), numbers_.end());
	return numbers_;
}

std::vector<int> SortedArray::GetSortedDescending()
{
	sort(numbers_.begin(), numbers_.end());
	return numbers_;
}

int SortedArray::GetMax()
{
	std::vector<int>::iterator max;
	max = max_element(numbers_.begin(), numbers_.end());
	return *max;
}

int SortedArray::GetMin()
{
	std::vector<int>::iterator min;
	min = min_element(numbers_.begin(), numbers_.end());
	return *min;
}

