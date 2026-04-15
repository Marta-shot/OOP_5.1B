#pragma once
#include <stdexcept>
using namespace std;

class DivideByZeroException: public logic_error
{
public:

	DivideByZeroException() : logic_error("Error: cannot by devide by zero") {}

};
