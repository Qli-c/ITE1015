class Canvas {
	public:
		Canvas(size_t row, size_t col);
		~Canvas();
		
		void Resize(size_t w, size_t h);

		bool DrawPixel(int x, int y, char brush);

		void Print();

		void Clear();
	private:
		char arr[1000][1000];
		size_t row_, col_;
};

class Shape {
	public:
		Shape();
		Shape(int x, int y, char brush);
		virtual ~Shape();
		virtual void Draw(Canvas* canvas);
		virtual void dump();
	protected:
		int x_, y_;
		char brush_;
};

class Rectangle : public Shape {
	public:
		Rectangle(int x, int y, int width, int height, char brush);
		virtual ~Rectangle();
		virtual void Draw(Canvas* canvas);
		virtual void dump();
	private:
		int width_, height_;
};

class UpTriangle : public Shape {
	public:
		UpTriangle(int x, int y, int height, char brush);
		virtual ~UpTriangle();
		virtual void Draw(Canvas* canvas);
		virtual void dump();
	private:
		int height_;
};

class DownTriangle : public Shape {
	public:
		DownTriangle(int x, int y, int height, char brush);
		virtual ~DownTriangle();
		virtual void Draw(Canvas* canvas);
		virtual void dump();
	private:
		int height_;
};

class Diamond : public Shape {
	public:
		Diamond(int x, int y, int distance, char brush);
		virtual ~Diamond();
		virtual void Draw(Canvas* canvas);
		virtual void dump();
	private:
		int distance_;
};
