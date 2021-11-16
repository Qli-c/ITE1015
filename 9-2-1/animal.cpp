#include <iostream>
#include <string>
#include "animal.h"
using namespace std;

Animal::Animal(std::string name_, int age_)
{
	name=name_; age=age_;
}

void Animal::printInfo()
{
	return;
}

Zebra::Zebra(std::string name_, int age_, int numStripes_):
	Animal(name_, age_), numStripes(numStripes_)
{}

void Zebra::printInfo()
{
	cout << "Zebra, Name: " << name << ", Age: " << age << ", Number of stripes: " << numStripes << endl;
}

Cat::Cat(std::string name_, int age_, std::string favoriteToy_):
	Animal(name_, age_), favoriteToy(favoriteToy_)
{}

void Cat::printInfo()
{
	cout << "Cat, Name: " << name << ", Age: " << age << ", Favorite toy: " << favoriteToy << endl;
}

Animal::~Animal()
{}

Zebra::~Zebra()
{}

Cat::~Cat()
{}
