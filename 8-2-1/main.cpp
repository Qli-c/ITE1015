#include <iostream>
#include <string>
#include "shapes.h"
using namespace std;

int main()
{
	int canvas_width, canvas_height;
	string cmd;
	int x,y;
	int a,b;
	string brush;

	cin >> canvas_width >> canvas_height;

	while(cmd != "quit")
	{
		cin >> cmd;

		if(cmd == "rect")
		{
			cin >> x >> y >> a >> b >> brush;
			Rectangle rectangle(x, y, a, b, brush);
			cout << "Area: " << rectangle.GetArea() << endl;
			cout << "Perimeter: " << rectangle.GetPerimeter() << endl;
			rectangle.Draw(canvas_width, canvas_height);
		}

		if(cmd == "diamond")
		{
			cin >> x >> y >> a >> brush;
			Diamond diamond(x, y, a, brush);
			cout << "Area: " << diamond.GetArea() << endl;
			cout << "Perimeter: " << diamond.GetPerimeter() << endl;
			diamond.Draw(canvas_width, canvas_height);
		}

		if(cmd == "square")
		{
			cin >> x >> y >> a >> brush;
			Square square(x, y, a, brush);
			cout << "Area: " << square.GetArea() << endl;
			cout << "Perimeter: " << square.GetPerimeter() << endl;
			square.Draw(canvas_width, canvas_height);
		}
	}
	return 0;
}

