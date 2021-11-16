#include <iostream>
#include <string>
#include <vector>
#include "canvas.h"
using namespace std;

int main()
{
	size_t canvas_width, canvas_height;
	string cmd;
	string shape;
	int x,y;
	int a,b;
	char brush;
	vector<Shape*> vec;
	
	cin >> canvas_width >> canvas_height;
	Canvas canvas(canvas_width, canvas_height);
	canvas.Print();
	while(cmd != "quit")
	{
		cin >> cmd;

		if(cmd == "add")
		{
			cin >> shape;

			if(shape == "rect")
			{
				cin >> x >> y >> a >> b >> brush;
				vec.push_back(new Rectangle(x,y,a,b,brush));
			}

			if(shape == "diamond")
			{
				cin >> x >> y >> a >> brush;
				vec.push_back(new Diamond(x,y,a,brush));
			}

			if(shape == "tri_up")
			{
				cin >> x >> y >> a >> brush;
				vec.push_back(new UpTriangle(x,y,a,brush));
			}

			if(shape == "tri_down")
			{
				cin >> x >> y >> a >> brush;
				vec.push_back(new DownTriangle(x,y,a,brush));
			}
		}

		if(cmd == "delete")
		{
			cin >> a;
			if(a<0 || a>=vec.size())
			{}
			else
			{
				vec.erase(vec.begin() + a);
			}
		}

		if(cmd == "draw")
		{
			canvas.Clear();
			for(int i=0; i<vec.size(); i++)
			{
				vec[i] -> Draw(&canvas);
			}
			canvas.Print();
		}

		if(cmd == "dump")
		{
			for(int i=0; i<vec.size(); i++)
			{
				cout << i << " ";
				vec[i] -> dump();
				
			}
		}

		if(cmd == "resize")
		{
			cin >> canvas_width >> canvas_height;
			canvas.Resize(canvas_width,canvas_height);
		}
	}
	for(int i=0; i<vec.size(); i++)
	{
		delete vec[i];
	}
	return 0;
}




