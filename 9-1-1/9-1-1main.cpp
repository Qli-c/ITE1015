#include <iostream>
#include <vector>
using namespace std;

class A
{
	public:
		virtual void test()
		{
			cout << "A::test()" << endl;
		}
		virtual ~A()
		{}
};

class B : public A
{
	public:
		void test()
		{
			cout << "B::test()" << endl;
		}
		virtual ~B()
		{}
};

class C : public B
{
	public:
		void test()
		{
			cout << "C::test()" << endl;
		}
		virtual ~C()
		{}
};

void abctest(A* abc)
{
	abc -> test();
}

int main()
{
	vector<A*> arr;
	arr.push_back(new A);
	arr.push_back(new B);
	arr.push_back(new C);

	for(int i=0; i<arr.size(); ++i)
	{
		abctest(arr[i]);
	}

	for(int i=0; i<arr.size(); ++i)
	{
		delete arr[i];
	}
	return 0;
}


