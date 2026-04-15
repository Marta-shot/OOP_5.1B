#pragma once
#include <string>

using namespace std;

class InputException
{
private:
    string message;
public:
    InputException(string msg) : message(msg) {}
    string getMessage() const { return message; }
};

