#include <iostream>
#include "canvas.h"
#include <string>
using namespace std;

Canvas::Canvas(size_t row, size_t col)
{
	row_ = row; col_ = col;
	for(int i=0; i<1000; i++)
	{
		for(int j=0; j<1000; j++)
		{
			arr[i][j]='.';
		}
	}
}

Canvas::~Canvas()
{}

void Canvas::Resize(size_t w, size_t h)
{
	row_ = w; col_ = h;
}

bool Canvas::DrawPixel(int x, int y, char brush)
{
	if(x>1000 || x<0)
	{
		return false;
	}
	else
	{
		arr[x][y] = brush;
		return true;
	}
}

void Canvas::Print()
{
	cout << " ";
	for(int i=0; i < row_; i++)
	{
		cout << (i%10);
	}
	cout << endl;

	for(int i=0; i < col_; i++)
	{
		cout << (i%10);
		for(int j=0; j < row_; j++)
		{
			cout << arr[j][i];
		}
		cout << endl;
	}
}

void Canvas::Clear()
{
	for(int i=0; i<1000; i++)
	{
		for(int j=0; j<1000; j++)
		{
			arr[i][j] = '.';
		}
	}
}

Shape::Shape()
{}

Shape::Shape(int x, int y, char brush)
{
	x_ = x; y_ = y; brush_ = brush;
}

Shape::~Shape()
{}

void Shape::Draw(Canvas* canvas)
{}

Rectangle::Rectangle(int x, int y, int width, int height, char brush):
	Shape(x,y,brush), width_(width), height_(height)
{}

Rectangle::~Rectangle()
{}

void Rectangle::Draw(Canvas* canvas)
{
	for(int i=x_; i<x_+width_; i++)
	{
		for(int j=y_; j<y_+height_; j++)
		{
			canvas->DrawPixel(i,j,brush_);
		}
	}
}

UpTriangle::UpTriangle(int x, int y, int height, char brush):
	Shape(x,y,brush), height_(height)
{}

UpTriangle::~UpTriangle()
{}

void UpTriangle::Draw(Canvas* canvas)
{
	int cnt=0;
	for(int j=y_; j<y_+height_; j++)
	{
		for(int i=x_-cnt; i<x_+cnt+1; i++)
		{
			canvas->DrawPixel(i,j,brush_);
		}
		cnt++;
	}

}

DownTriangle::DownTriangle(int x, int y, int height, char brush):
	Shape(x,y,brush), height_(height)
{}

DownTriangle::~DownTriangle()
{}

void DownTriangle::Draw(Canvas* canvas)
{
	int cnt=0;
	for(int j=y_; j>y_-height_; j--)
	{
		for(int i=x_-cnt; i<x_+cnt+1; i++)
		{
			canvas->DrawPixel(i,j,brush_);
		}
		cnt++;
	}
}

Diamond::Diamond(int x, int y, int distance, char brush):
	Shape(x,y,brush), distance_(distance)
{}

Diamond::~Diamond()
{}

void Diamond::Draw(Canvas* canvas)
{
	int cnt=0;
	int cnt2=0;
	for(int j=y_; j<y_+distance_+1; j++)
	{
		for(int i=x_-cnt; i<x_+cnt+1; i++)
		{
			canvas->DrawPixel(i,j,brush_);
		}
		cnt++;
	}

	for(int j=y_+(distance_*2); j>y_+distance_; j--)
	{
		for(int i=x_-cnt2; i<x_+cnt2+1; i++)
		{
			canvas->DrawPixel(i,j,brush_);
		}
		cnt2++;
	}
}

void Shape::dump()
{}

void Rectangle::dump()
{
	cout << "rect " << x_ << " " << y_ << " " << width_ << " " << height_ << " " << brush_ << endl;
}

void UpTriangle::dump()
{
	cout << "tri_up " << x_ << " " << y_ << " " << height_ << " " << brush_ << endl;
}

void DownTriangle::dump()
{
	cout << "tri_down " << x_ << " " << y_ << " " << height_ << " " << brush_ << endl;
}

void Diamond::dump()
{
	cout << "diamond " << x_ << " " << y_ << " " << distance_ << " " << brush_ << endl;
}











