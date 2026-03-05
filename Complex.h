#pragma once
#include <iostream>

using namespace std;

class Complex
{
public:
	Complex() : a(0), b(0) {};
	Complex(double& x, double& y) : a(x), b(y) {};
	Complex(Complex& c) //copy constructor
	{
		this->a = c.a;
		this->b = c.b;
	}; 

	Complex operator+(const Complex& c) 
	{
		a = c.a + a;
		b = c.b + b;

		return *this;
	};
	Complex operator-(const Complex& c) 
	{
		a = a - c.a;
		b = b - c.b;
		
		return *this;
	};
	Complex operator*(const Complex& com) 
	{
		double a = this->a;
		double b = this->b;
		double c = com.a;
		double d = com.b;

		//(ac-bd)+(ad+bc)i

		this->a = ((a * c) - (b * d));
		this->b = ((a * d)+(b*c));

		return *this;

	};
	Complex operator/(const Complex& com) 
	{
		double a = this->a;
		double b = this->b;
		double c = com.a;
		double d = com.b;
		double denom = (c*c) + (d * d);

		this->a = ((a*c) + (b*d)) / denom;
		this->b = ((b*c) - (a*d)) / denom;

		return *this;
	};

	void Print()
	{
		cout << a << " + " << b << "i " << endl;
	}

private:
	double a; //real
	double b; //imaginary
};