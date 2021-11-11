#include <iostream>
#include <vector>
using namespace std;

class A
{
	public:
		virtual void getTypeInfo()
		{
			cout << "This is an instance of class A" << endl;
		}
		virtual ~A()
		{}
};

class B : public A
{
	public:
		void getTypeInfo()
		{
			cout << "This is an instance of class B" << endl;
		}
		virtual ~B()
		{}
};

class C : public B
{
	public:
		void getTypeInfo()
		{
			cout << "This is an instance of class C" << endl;
		}
		virtual ~C()
		{}
};

void printObjectTypeInfo1(A* object)
{
	object -> getTypeInfo();
}

void printObjectTypeInfo2(A& object)
{
	object.getTypeInfo();
}

int main()
{
	vector<A*> arr;
	arr.push_back(new A);
	arr.push_back(new B);
	arr.push_back(new C);

	for(int i=0; i<arr.size(); ++i)
	{
		printObjectTypeInfo1(arr[i]);
		printObjectTypeInfo2(*arr[i]);
	}

	for(int i=0; i<arr.size(); ++i)
	{
		delete arr[i];
	}
	return 0;
}
