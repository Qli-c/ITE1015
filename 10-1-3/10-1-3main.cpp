#include <iostream>
#include <vector>
#include <string>
using namespace std;

class B
{
	public:
		virtual ~B() {}
};

class C : public B
{
	public:
		virtual ~C() {}
		void test_C() { std::cout << "C::test_C()" << std::endl; }
};

class D : public B
{
	public:
		virtual ~D() {}
		void test_D() { std::cout << "D::test_D()" << std::endl; }
};

int main()
{
	string cmd;
	vector<B*> arr;
	cin >> cmd;

	while(cmd != "0")
	{
		if(cmd == "B")
		{
			arr.push_back(new B());
		}

		if(cmd == "C")
		{
			arr.push_back(new C());
		}

		if(cmd == "D")
		{
			arr.push_back(new D());
		}
		cin >> cmd;
	}

	for(int i=0; i<arr.size(); i++)
	{
		B* b = dynamic_cast<B*> (arr[i]);
		C* c = dynamic_cast<C*> (arr[i]);
		D* d = dynamic_cast<D*> (arr[i]);
		if(c == nullptr && d == nullptr)
		{
			
		}
		else if(d == nullptr)
		{
			c -> test_C();
		}
		else
		{
			d -> test_D();
		}
	}

	for(int i=0; i<arr.size(); i++)
	{
		delete arr[i];
	}
	return 0;
}
