#include <iostream>

using namespace std;


class Complex {
public:
	int real, imag;
	//Complex(int r, int i) : real(r), imag(i) {}
	Complex(int r, int i) {
		this->real = r;
		this->imag = i;
	}

	Complex operator+(const Complex & obj) {
		return Complex(real + obj.real, imag + obj.imag);
		
	}
};

int main(void) {

	Complex c1(10, 5), c2(2, 4);
	Complex c3 = c1 + c2;
	cout << c3.real << " + i" << c3.imag << "\n";

	return 0;
}
