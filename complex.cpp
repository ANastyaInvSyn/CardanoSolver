#include "complex.h"
#include <cmath>

Complex::Complex(double r, double i) : re(r), im(i) {}

Complex Complex::fromPolar(double r, double phi) {
    return Complex(r * cos(phi), r * sin(phi));
}

Complex Complex::operator+(const Complex& other) const {
    return Complex(re + other.re, im + other.im);
}

Complex Complex::operator-(const Complex& other) const {
    return Complex(re - other.re, im - other.im);
}

Complex Complex::operator*(const Complex& other) const {
    return Complex(re * other.re - im * other.im, 
                  re * other.im + im * other.re);
}

Complex Complex::operator/(const Complex& other) const {
    double denominator = other.re * other.re + other.im * other.im;
    if (fabs(denominator) < 1e-15) {
        return Complex(0, 0);
    }
    return Complex((re * other.re + im * other.im) / denominator,
                  (im * other.re - re * other.im) / denominator);
}

Complex Complex::cbrt() const {
    double r = pow(sqrt(re*re + im*im), 1.0/3);
    double phi = atan2(im, re) / 3;
    return fromPolar(r, phi);
}

bool Complex::isReal(double eps) const { 
    return fabs(im) < eps; 
}

double Complex::real() const { return re; }
double Complex::imag() const { return im; }