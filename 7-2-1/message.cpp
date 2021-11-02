#include <vector>
#include <string>
#include <iostream>
#include <map>
#include "message.h"
using namespace std;

MessageBook::MessageBook()
{}

MessageBook::~MessageBook()
{}

void MessageBook::AddMessage(int number, const std::string& message)
{
	for(map<int, string>::iterator it = messages_.begin(); it != messages_.end(); ++it)
	{
		if(number == it -> first)
		{
			messages_[number] = message;
			return;
		}
	}
	messages_.insert(make_pair(number, message));

}

void MessageBook::DeleteMessage(int number)
{
	messages_.erase(number);
}

std::vector<int> MessageBook::GetNumbers()
{
	vector<int> vec;
	for(map<int, string>::iterator it = messages_.begin(); it != messages_.end(); ++it)
	{
		vec.push_back(it -> first);
	}
	return vec;
}

const std::string& MessageBook::GetMessage(int number)
{
	map<int, string>::iterator it;
	it = messages_.find(number);
	return it -> second;
}

