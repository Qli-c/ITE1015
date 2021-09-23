#include <iostream>
#include <string>

int add(int a, int b)
{
	return a+b;
}

std::string add(std::string a, std::string b)
{
	return a+"-"+b;
}

int main()
{
	int a,b;
	std::string c,d;
	std::cin>>a>>b>>c>>d;
	int sumint = add(a,b);
	std::string sumstr = add(c,d);
	std::cout<<sumint<<std::endl<<sumstr<<std::endl;
}



