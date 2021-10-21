#include <iostream>
#include "shapes.h"
using namespace std;

int main()
{
	int a,b,c,d;
	char e = 'a';
	while(e!='Q')
	{
		cout << "shape?" << endl;
		cin >> e;
		if(e == 'C')
		{
			cin >> a >> b >> c;
			Circle circle(a,b,c);
			circle.calculate();
			cout << "area: " << circle.area_ << ", perimeter: " << circle.perimeter_ << endl;
			cout << endl;
		}
		else if(e == 'R')
		{
			cin >> a >> b >> c >> d;
			Rectangle rectangle(a,b,c,d);
			rectangle.calculate();
			cout << "area: " << rectangle.area_ << ", perimeter: " << rectangle.perimeter_ << endl;
			cout << endl;
		}

	}
	return 0;
}


