#ifndef COMPLEX_H
#define COMPLEX_H

class Complex {
private:
    double re, im;
public:
    Complex(double r = 0, double i = 0);

    static Complex fromPolar(double r, double phi);

    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator*(const Complex& other) const;
    Complex operator/(const Complex& other) const;

    Complex cbrt() const;
    bool isReal(double eps = 1e-10) const;

    double real() const;
    double imag() const;
};

#endif
