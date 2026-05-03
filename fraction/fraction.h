#indef FRACTION_H
#define FRACTION_H

#incude <iostream>
using namespace std;

struct Fraction 
{
	int numerator;
	int denominator;
};

Fraction createFraction(int n, int d)
{
	Fraction f;
	f.numerator = n;
	f.denominator = d;
	return f;
}
void printFraction(const Fraction& f)
{
	cout << "Fraction: " << f.numerator << "\" << f.denominator << end;
}

#endif