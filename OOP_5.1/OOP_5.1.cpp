// OOP_5.1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include "Money.h"

#pragma pack(push, 1)
class MoneyPacked {
    long gryvna;
    unsigned char kopiyka;
};
#pragma pack(pop)

using namespace std;

int main() {
    cout << "--- Exceptions Demonstration ---" << endl << endl;

   
    cout << "[Test 1] Setting a negative value (std::invalid_argument):" << endl;
    try {
        Money m_test;
        m_test.setGryvna(-50); 
    }
    catch (invalid_argument e) { 
        cout << "Caught by value: " << e.what() << endl;
    }
    cout << endl;

    
    cout << "[Test 2] Division by zero (DivideByZeroException):" << endl;
    try {
        Money m_num(100, 50);
        Money m_zero(0, 0);
        double result = m_num / m_zero;
    }
    catch (const DivideByZeroException& e) { 
        cout << "Caught by refernces: " << e.what() << endl;
    }
    cout << endl;

    
    cout << "[Test 3] Invalid input (InputException*):" << endl;
    try {
        Money m_input;
        cout << "Enter an amount with an error (e.g., letters or negative numbers): ";
        cin >> m_input; 
        cout << "You entered: " << m_input << endl;
    }
    catch (InputException* e) { 
        cout << "Caught by pointer: " << e->getMessage() << endl;
        delete e; 
    }
    cout << endl;

    cout << "[Test 4] Without any errors:" << endl;
    try {
        Money m_num1(100, 50);
        Money m_num2(10, 50);
        double result = m_num1 / m_num2;
        cout << "The result of divison: " << result << endl;
    }
    catch (const DivideByZeroException& e) {
        cout << "Caught by reference: " << e.what() << endl;
    }
    cout << endl;

    
    return 0;
}