#include <iostream>

int main(int argc, char** argv) {

	short a;
	int b;
	long c;
	long long d;
	float e;
	double f;
	long double g;
	bool h;

	std::cout << " short :  " << &a << "\t" << sizeof(a) << "\n";
	std::cout << " int :  " << &b << "\t" << sizeof(b) << "\n";
	std::cout << " long :  " << &c << "\t" << sizeof(c) << "\n";
	std::cout << " long long :  " << &d << "\t" << sizeof(d) << "\n";
	std::cout << " double :  " << &f << "\t" << sizeof(f) << "\n";
	std::cout << " long double :  " << &g << "\t" << sizeof(g) << "\n";
	std::cout << " bool :  " << &h << "\t" << sizeof(h) << "\n";

	return 0;
}
