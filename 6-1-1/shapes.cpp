#include "shapes.h"

void Circle::calculate()
{
	area_=3.14*r_*r_;
	perimeter_=3.14*2*r_;
}

void Rectangle::calculate()
{
	area_=(x2_-x1_)*(y1_-y2_);
	perimeter_=((x2_-x1_)+(y1_-y2_))*2;
}


