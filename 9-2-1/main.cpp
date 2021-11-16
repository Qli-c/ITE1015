#include <iostream>
#include <string>
#include <vector>
#include "animal.h"
using namespace std;

void print(Animal* animal)
{
	animal -> printInfo();
}

int main()
{
	string cmd = "a";
	string name;
	int age;
	int numStripes;
	string favoriteToy;
	vector<Animal*> animals;

	while(cmd != "0")
	{
		cin >> cmd;

		if(cmd == "z")
		{
			cin >> name >> age >> numStripes;
			animals.push_back(new Zebra(name, age, numStripes));
		}

		if(cmd == "c")
		{
			cin >> name >> age >> favoriteToy;
			animals.push_back(new Cat(name, age, favoriteToy));
		}
	}
	for(int i=0; i<animals.size(); ++i)
	{
		print(animals[i]);
	}
	for(int i=0; i<animals.size(); ++i)
	{
		delete animals[i];
	}
	return 0;
}



