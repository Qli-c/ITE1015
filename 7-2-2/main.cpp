#include <iostream>
#include <string>
#include <set>
#include "setfunc.h"
using namespace std;

int main()
{
	string stop;
	string str1;
	string str2;
	string op;
	set<int> set1;
	set<int> set2;
	set<int> answer;

	while (stop != "0")
	{
		cin >> stop;
		if (stop == "0")
		{
			return 0;
		}
		getline(cin, str1, '}');
		getline(cin, op, '{');
		getline(cin, str2, '}');

		str1 = str1.substr(1);
		str1.pop_back();
		set1 = parseSet(str1);
		
		op = op.substr(1);
		op.pop_back();

		str2 = str2.substr(1);
		str2.pop_back();
		set2 = parseSet(str2);

		if (op == "+")
		{
			answer = getUnion(set1, set2);
			printSet(answer);
		}
		if (op == "*")
		{
			answer = getIntersection(set1, set2);
			printSet(answer);
		}
		if (op == "-")
		{
			answer = getDifference(set1, set2);
			printSet(answer);
		}
	}
	return 0;
}
