#include <iostream>
#include "Complex.h"

using namespace std;

void Add(Complex& c1, const Complex& c2)
{
	c1 + c2;
	c1.Print();
}
void Subtract(Complex& c1, const Complex& c2)
{
	c1 - c2;
	c1.Print();
}
void Multiply(Complex& c1, const Complex& c2)
{
	c1 * c2;
	c1.Print();
}
void Divide(Complex& c1, const Complex& c2)
{
	c1 / c2;
	c1.Print();
}

int main()
{
	double real;
	double imag;
	char key;
	string ops = "+-*/";

	cout << "Enter complex number (with a space between numbers): "; 
	cin >> real >> imag;

	Complex complex1(real, imag);

	cout << "Complex number #2";
	cin >> real >> imag;

	Complex complex2(real,imag);

	cout << "Choose an operation (+, -, *, /) " << endl;
	cout << "Choice: ";
	cin >> key;
	cout << endl;

	while (ops.find(key) == string::npos)
	{
		cout << "Operation not available, please choose a different one" << endl;
		cout << "Choice: ";
		cin >> key;
		cout << endl;
	}
	
	switch (key)
	{
	case '+':
	{
		Add(complex1, complex2);
		break;
	}
	case '-':
	{
		Subtract(complex1, complex2);
		break;
	}
	case '*':
	{
		Multiply(complex1, complex2);
		break;
	}
	case '/':
	{
		Divide(complex1, complex2);
		break;
	}
	}

	


	return 0;
}