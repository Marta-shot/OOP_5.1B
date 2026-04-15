#pragma once
#include "DivideByZeroException.h"
#include "InputException.h"
#include <iostream>
#include <string>

using namespace std;

	class Money
	{
	private:
		long gryvna;
		unsigned char kopiyka;

	public:

		Money();
		Money(long g, unsigned char k);
		Money(const Money&);

		long getGryvna() const { return gryvna; }
		unsigned char getKopiyka() const { return kopiyka; }

		bool setGryvna(int value) throw (invalid_argument);
		bool setKopiyka(int value);

		bool Init(long g, int k);

		operator string () const;

		Money& operator = (const Money& string);
		Money& operator++();
		Money operator++(int);
		Money& operator--();
		Money operator--(int);

		friend Money operator+(const Money& s1, const Money& s2);
		friend double operator/(const Money& s1, const Money& s2) throw(DivideByZeroException);
		friend Money operator/(const Money& s1, double div) throw(DivideByZeroException);

		friend ostream& operator<<(ostream& out, const Money& s1);
		friend istream& operator>>(istream& in, Money& s1) throw (InputException*);

	};

