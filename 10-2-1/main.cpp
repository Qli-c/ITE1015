#include <iostream>
#include <vector>
#include <string>
#include "clock_time.h"
#include "clocks.h"
using namespace std;

void display(Clock* clock)
{
	clock -> displayTime();
}

int main ()
{
	int seconds;
	vector<Clock*> arr;
	arr.push_back(new SundialClock(0,0,0));
	arr.push_back(new CuckooClock(0,0,0));
	arr.push_back(new GrandFatherClock(0,0,0));
	arr.push_back(new WristClock(0,0,0));
	arr.push_back(new AtomicClock(0,0,0));
	cin >> seconds;

	for(int i=0; i<arr.size(); i++)
	{
		arr[i] -> reset();
	}

	cout << "Reported clock times after resetting:" << endl;
	for(int i=0; i<arr.size(); i++)
	{
		display(arr[i]);
	}

	cout << endl;

	cout << "Running the clocks..." << endl << endl;

	for(int i=0; i<arr.size(); i++)
	{
		for(int j=0; j<seconds; j++)
		{
			arr[i] -> tick();
		}
	}

	cout << "Reported clock times after running:" << endl;

	for(int i=0; i<arr.size(); i++)
	{
		display(arr[i]);
	}

	cout << endl;

	for(int i=0; i<arr.size(); i++)
	{
		delete arr[i];
	}

	return 0;
}
