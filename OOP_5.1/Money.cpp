#include "Money.h"

using namespace std;

Money::Money() {
    gryvna = 0;
    kopiyka = 0;
}

Money::Money(long g, unsigned char k) {
    gryvna = g;
    kopiyka = k;

    if (kopiyka >= 100) {
        gryvna += kopiyka / 100;
        kopiyka %= 100;
    }
}

Money::Money(const Money& other) {
    gryvna = other.gryvna;
    kopiyka = other.kopiyka;
}


bool Money::setGryvna(int value) throw(invalid_argument) {
    if (value < 0) {
     
        throw invalid_argument("The amount of hryvnias cannot be negative!");
    }
    gryvna = value;
    return true;
}

bool Money::setKopiyka(int value) {
    if (value >= 0 && value < 100) {
        kopiyka = value;
        return true;
    }
    else {
        kopiyka = 0;
        return false;
    }
}

bool Money::Init(long g, int k) {
    return setGryvna(g) && setKopiyka(k);
}

Money::operator string () const {
    string result = to_string(gryvna) + ",";
    if (kopiyka < 10) {
        result += "0";
    }
    result += to_string(kopiyka);
    return result;
}

Money& Money::operator = (const Money& other) {
    gryvna = other.gryvna;
    kopiyka = other.kopiyka;
    return *this;
}

Money operator+(const Money& s1, const Money& s2) {
    long totalGr = s1.gryvna + s2.gryvna;
    int totalKo = s1.kopiyka + s2.kopiyka;
    return Money(totalGr, totalKo);
}


double operator/(const Money& s1, const Money& s2) throw(DivideByZeroException) {
    double totalKoS1 = (s1.gryvna * 100) + s1.kopiyka;
    double totalKoS2 = (s2.gryvna * 100) + s2.kopiyka;

    if (totalKoS2 == 0) {
        throw DivideByZeroException(); 
    }
    return totalKoS1 / totalKoS2;
}


Money operator/(const Money& s1, double div) throw(DivideByZeroException) {
    if (div == 0) {
        throw DivideByZeroException(); 
    }

    double totalkopiyka = ((s1.gryvna * 100) + s1.kopiyka) / div;
    long long kopiykas = (long long)totalkopiyka;
    return Money(kopiykas / 100, kopiykas % 100);
}

ostream& operator<<(ostream& out, const Money& s1) {
    out << s1.gryvna << ",";
    if (s1.kopiyka < 10) {
        out << "0";
    }
    out << (int)s1.kopiyka;
    return out;
}


istream& operator >> (istream& in, Money& s1) throw(InputException*) {
    long g;
    int k;
    char comma;

    if (in >> g >> comma >> k) {
        if (g < 0 || k < 0) {
           
            throw new InputException("Error: value cannot be negative!");
        }
        s1.gryvna = g;
        s1.kopiyka = k;
        s1.gryvna += s1.kopiyka / 100;
        s1.kopiyka %= 100;
    }
    else {
        in.clear(); 
        throw new InputException("Error: invalid input format (expected UAH, KOP)");
    }

    return in;
}


Money& Money::operator++() {
    kopiyka++;
    if (kopiyka >= 100) {
        gryvna++;
        kopiyka -= 100;
    }
    return *this;
}

Money Money::operator++(int) {
    Money temp = *this;
    this->kopiyka++;
    if (this->kopiyka >= 100) {
        this->gryvna++;
        this->kopiyka -= 100;
    }
    return temp;
}

Money& Money::operator--() {
    if (kopiyka == 0) {
        if (gryvna > 0) {
            gryvna--;
            kopiyka = 99;
        }
    }
    else {
        kopiyka--;
    }
    return *this;
}

Money Money::operator--(int) {
    Money temp = *this;
    if (this->kopiyka == 0) {
        if (this->gryvna > 0) {
            this->gryvna--;
            this->kopiyka = 99;
        }
    }
    else {
        this->kopiyka--;
    }
    return temp;
}
