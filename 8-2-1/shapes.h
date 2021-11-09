class Shape {
	public:
		Shape();
		Shape(int x_, int y_, std::string brush_);

		double GetArea();
		int GetPerimeter();
		void Draw(int canvas_width, int canvas_height);

	protected:
		int x, y;
		std::string brush;
};

class Rectangle: public Shape {
	public:
		Rectangle(int x_, int y_, int width_, int height_, std::string brush_);
		
		double GetArea();
		int GetPerimeter();
		void Draw(int canvas_width, int canvas_height);


	private:
		int width, height;
};

class Square: public Shape {
	public:
		Square(int x_, int y_, int side_, std::string brush_);

		double GetArea();
		int GetPerimeter();
		void Draw(int canvas_width, int canvas_height);

	private:
		int side;
};

class Diamond: public Shape {
	public: 
		Diamond(int x_, int y_, int distance_, std::string brush_);

		double GetArea();
		int GetPerimeter();
		void Draw(int canvas_width, int canvas_height);

	private:
		int distance;
};

