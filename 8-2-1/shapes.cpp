#include <iostream>
#include "shapes.h"
#include <cmath>
#include <string>
using namespace std;

Shape::Shape()
{
}

Shape::Shape(int x_, int y_, string brush_)
{
	x=x_; y=y_; brush=brush_;
}

double Shape::GetArea()
{
	return x;
}

int Shape::GetPerimeter()
{
	return x;
}

void Shape::Draw(int canvas_width, int canvas_height)
{
	return;
}

Rectangle::Rectangle(int x_, int y_, int width_, int height_, string brush_):
	Shape(x_, y_,brush_), width(width_), height(height_)
{}

double Rectangle::GetArea()
{
	return width*height;
}

int Rectangle::GetPerimeter()
{
	return 2*(width+height);
}

void Rectangle::Draw(int canvas_width, int canvas_height)
{
	string p = ".";
	cout << " ";
	for(int i=0; i < canvas_width; i++)
	{
		cout << i;
	}
	cout << endl;

	for(int i=0; i < canvas_height; i++)
	{
		cout << i;
		if(i < y || i >= y + height)
		{
			for (int j=0; j < canvas_width; j++)
			{
				cout << p;
			}
			cout << endl; 
		}
		if(i >= y && i < y + height)
		{
		       if(x + width - 1 > canvas_width)
		       {
			       for(int j=0; j < x; j++)
			       {
				       cout << p;
			       }
			       for(int j=0; j < (canvas_width - x); j++)
			       {
				       cout << brush;
			       }
			       cout << endl;
		       }
		       else
		       {
			       for(int j=0; j < x; j++)
			       {
				       cout << p;
			       }
			       for(int j=0; j < width; j++)
			       {
				       cout << brush;
			       }
			       for(int j=0; j < (canvas_width - x - width); j++)
			       {
				       cout << p;
			       }
			       cout << endl;
		       }
		}
	}
	

}

Square::Square(int x_, int y_, int side_, string brush_):
	Shape(x_, y_, brush_), side(side_)
{}

double Square::GetArea()
{
	return side*side;
}

int Square::GetPerimeter()
{
	return 4*side;
}
void Square::Draw(int canvas_width, int canvas_height)
{
	string p = ".";
	cout << " ";
	for(int i=0; i < canvas_width; i++)
	{
		cout << i;
	}
	cout << endl;

	for(int i=0; i < canvas_height; i++)
	{
		cout << i;
		if(i < y || i >= y + side)
		{
			for(int j=0; j < canvas_width; j++)
			{
				cout << p;
			}
			cout << endl;
		}
		if(i >= y && i < y + side)
		{
		       if(x + side - 1 > canvas_width)
		       {
			       for(int j=0; j < x; j++)
			       {
				       cout << p;
			       }
			       for(int j=0; j < (canvas_width - x); j++)
			       {
				       cout << brush;
			       }
			       cout << endl;
		       }
		       else
		       {
			       for(int j=0; j < x; j++)
			       {
				       cout << p;
			       }
			       for(int j=0; j < side; j++)
			       {
				       cout << brush;
			       }
			       for(int j=0; j < (canvas_width - x - side); j++)
			       {
				       cout << p;
			       }
			       cout << endl;
		       }
		}
	}
	
}

Diamond::Diamond(int x_, int y_, int distance_, string brush_):
	Shape(x_,y_, brush_), distance(distance_)
{}

double Diamond::GetArea()
{
	return (distance*2)*(distance*2)/2;
}

int Diamond::GetPerimeter()
{
	return sqrt(distance*distance+distance*distance)*4;
}

void Diamond::Draw(int canvas_width, int canvas_height)
{
	int cnt = 1;
	string p = ".";
	
	cout << " ";
	for(int i=0; i < canvas_width; i++)
	{
		cout << i;
	}
	cout << endl; 

	for(int i=0; i < canvas_height; i++)
	{
		cout << i;
		if(i < y || i > y + distance*2)
		{
			for(int j=0; j < canvas_width; j++)
			{
				cout << p;
			}
			cout << endl;
		}
		else if(i >= y && i < y + distance)
		{
			if(x - (cnt-1)/2 < 0 && x + (cnt-1)/2 >= canvas_width)
			{
				for(int j=0; j < canvas_width; j++)
				{
					cout << brush;
				}
				cout << endl;
			}	
			else if(x - (cnt-1)/2 < 0)
			{
				for(int j=0; j < (cnt + (x - (cnt-1)/2)); j++)
				{
					cout << brush;
				}
				for(int j=0; j < (canvas_width - (cnt + (x - (cnt-1)/2))); j++)
				{
					cout << p;
				}
				cout << endl;
			}
			else if(x + (cnt-1)/2 >= canvas_width)
			{
				for(int j=0; j < (x - (cnt-1)/2); j++)
				{
					cout << p;
				}
				for(int j=0; j < (canvas_width - (x - (cnt-1)/2)); j++)
				{
					cout << brush;
				}
				cout << endl;
			}
			else
			{
				for(int j=0; j < (x - (cnt-1)/2); j++)
				{
					cout << p;
				}
				for(int j=0; j < cnt; j++)
				{
					cout << brush;
				}
				for(int j=0; j < (canvas_width - cnt - (x - (cnt-1)/2)); j++)
				{
					cout << p;
				}
				cout << endl;
			
			}
			cnt += 2;
		}
		else
		{

			if(x - (cnt-1)/2 < 0 && x + (cnt-1)/2 >= canvas_width)
			{
				for(int j=0; j < canvas_width; j++)
				{
					cout << brush;
				}
				cout << endl;
			}	
			else if(x - (cnt-1)/2 < 0)
			{
				for(int j=0; j < (cnt + (x - (cnt-1)/2)); j++)
				{
					cout << brush;
				}
				for(int j=0; j < (canvas_width - (cnt + (x - (cnt-1)/2))); j++)
				{
					cout << p;
				}
				cout << endl;
			}
			else if(x + (cnt-1)/2 >= canvas_width)
			{
				for(int j=0; j < (x - (cnt-1)/2); j++)
				{
					cout << p;
				}
				for(int j=0; j < (canvas_width - (x - (cnt-1)/2)); j++)
				{
					cout << brush;
				}
				cout << endl;
			}
			else
			{
				for(int j=0; j < (x - (cnt-1)/2); j++)
				{
					cout << p;
				}
				for(int j=0; j < cnt; j++)
				{
					cout << brush;
				}
				for(int j=0; j < (canvas_width - cnt - (x - (cnt-1)/2)); j++)
				{
					cout << p;
				}
				cout << endl;
			
			}
			cnt -= 2;
		}
	}

}
