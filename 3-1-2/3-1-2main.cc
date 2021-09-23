#include <iostream>
#include <string>

int main()
{
	std::string s1, s2;
	std::cin>>s1>>s2;
	std::string s3=s1+s2;
	int a=s3.length();

	std::cout<<s3<<std::endl<<s3[0]<<std::endl<<s3[a-1]<<std::endl;
	return 0;
}
