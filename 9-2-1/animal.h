class Animal{
	public:
		Animal(std::string name_, int age_);
		virtual ~Animal();
		virtual void printInfo();
	protected:
		std::string name;
		int age;
};

class Zebra: public Animal{
	public:
		Zebra(std::string name_, int age_, int numStripes_);
		virtual ~Zebra();
		virtual void printInfo();
	private:
		int numStripes;
};

class Cat: public Animal{
	public:
		Cat(std::string name_, int age_, std::string favoriteToy_);
		virtual ~Cat();
		virtual void printInfo();
	private:
		std::string favoriteToy;
};
