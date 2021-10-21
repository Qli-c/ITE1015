#include <iostream>
#include "accounts.h"
using namespace std;

int main()
{
	int a,b,c;
	char d = 'a';
	AccountManager acc;
	for(int i=0; i<10; i++)
	{
		acc.account[i].ID_ = i;
		acc.account[i].balance_ = 0;
	}
	while(d!='Q')
	{
		cout << endl;
		cout << "Job?" << endl;
		cin >> d;
		if(d == 'N')
		{
			if(acc.num == 10)
			{
				cout << "Over 10 accounts" << endl;
				return 0;
			}
			acc.num++;
			cout << "Account for user " << (acc.num - 1) << " registered" << endl;
			acc.check(acc.num - 1);
		}
		if(d == 'D')
		{
			cin >> a >> b;
			acc.deposit(a,b);
		}
		if(d == 'W')
		{
			cin >> a >> b;
			acc.withdraw(a,b);
		}
		if(d == 'T')
		{
			cin >> a >> b >> c;
			acc.transfer(a,b,c);
		}
	}
	return 0;
}
