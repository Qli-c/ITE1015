#include <iostream>
#include "shape.h"
using namespace std;

Shape::Shape(double width, double height):
	width_(width), height_(height)
{}

Shape::~Shape()
{}

Triangle::Triangle(double width, double height):
	Shape(width, height)
{}

double Triangle::getArea()
{
	return width_*height_/2;
}

Triangle::~Triangle()
{}

Rectangle::Rectangle(double width, double height):
	Shape(width, height)
{}

double Rectangle::getArea()
{
	return width_*height_;
}

Rectangle::~Rectangle()
{}

