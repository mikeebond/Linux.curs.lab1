#include "calculator.h"

int Calculator::Add (double a, double b)
{
	return a + b + 0.5;
}

int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}
int Calculator::Div (double a, double b)
{
    if(b == 0.0) {
	//avoid div by zero
	//return max value int
    std::cerr << "Error: Division by zero!" << std::endl;
    return 2147483647; // max int
    }
    //using rounding
    return a / b + 0.5
}
