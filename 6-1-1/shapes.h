class Circle
{
	public:
		int x_, y_, r_;
		double area_, perimeter_;
		void calculate();
		Circle(int x, int y, int r)
			: x_(x), y_(y), r_(r)
		{}


};

class Rectangle
{
	public:
		int x1_, y1_, x2_, y2_;
		int area_, perimeter_;
		void calculate();
		Rectangle(int x1, int y1, int x2, int y2)
		: x1_(x1), y1_(y1), x2_(x2), y2_(y2)
		{}

};

