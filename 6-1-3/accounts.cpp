#include "accounts.h"
#include <iostream>
using namespace std;

void AccountManager::deposit(int ID, int amount)
{
	if(ID >= num)
	{
		cout << "Account does not exist" << endl;
		return;
	}
	if(account[ID].balance_ + amount > 1000000)
	{
		cout << "Failure: Deposit to user " << ID << " " << amount << endl;
		check(ID);
		return;
	}
	account[ID].balance_ = account[ID].balance_ + amount;
	cout << "Success: Deposit to user " << ID << " " << amount << endl;
	check(ID);
}	

void AccountManager::withdraw(int ID, int amount)
{
	if(ID >= num)
	{
		cout << "Account does not exist" << endl;
		return;
	}
	if(account[ID].balance_ < amount)
	{
		cout << "Failure: Withdraw from user " << ID << " " << amount << endl;
		check(ID);
		return;
	}
	account[ID].balance_ = account[ID].balance_ - amount;
	cout << "Success: Withdraw from user " << ID << " " << amount << endl;
	check(ID);
}

void AccountManager::transfer(int fromID, int toID, int amount)
{
	if(fromID >= num || toID >= num)
	{
		cout << "Account does not exist" << endl;
		return;
	}
	if(account[fromID].balance_ < amount || account[toID].balance_ + amount > 1000000)
	{
		cout << "Failure: Transfer from user " << fromID << " to user " << toID << " " << amount << endl;
		check(fromID);
		check(toID);
		return;
	}
	account[fromID].balance_ = account[fromID].balance_ - amount;
	account[toID].balance_ = account[toID].balance_ + amount;
	cout << "Success: Transfer from user " << fromID << " to user " << toID << " " << amount << endl;
	check(fromID);
	check(toID);
}

void AccountManager::check(int ID)
{
	cout << "Balance of user " << ID << ": " << account[ID].balance_ << endl;
}







