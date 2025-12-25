#include "cardanosolver.h"
#include <iostream>
#include <cmath>

CardanoSolver::CardanoSolver(const CubicCoeffs& c) : coeffs(c) {
    coeffs.normalize();
}

Complex CardanoSolver::getQ() const {
    double b = coeffs.getB(), c = coeffs.getC();
    return Complex((b*b - 3*c) / 9, 0);
}

Complex CardanoSolver::getR() const {
    double b = coeffs.getB(), c = coeffs.getC(), d = coeffs.getD();
    return Complex((2*b*b*b - 9*b*c + 27*d) / 54, 0);
}

void CardanoSolver::solve() {
    Complex Q = getQ();
    Complex R = getR();
    Complex D = R * R - Q * Q * Q;
    
    Complex u = (R + D.cbrt()).cbrt();
    Complex v = Q / u;  // Теперь эта строка будет работать
    if (fabs(u.real()) < 1e-15 && fabs(u.imag()) < 1e-15) {
        v = Complex(0, 0);
    }
    
    double b3 = coeffs.getB() / 3;
    Complex x1 = u + v - Complex(b3, 0);
    Complex x2 = u * Complex(-0.5, sqrt(3)/2) + 
                v * Complex(-0.5, -sqrt(3)/2) - 
                Complex(b3, 0);
    Complex x3 = u * Complex(-0.5, -sqrt(3)/2) + 
                v * Complex(-0.5, sqrt(3)/2) - 
                Complex(b3, 0);
    
    printRoot("x1", x1);
    printRoot("x2", x2);
    printRoot("x3", x3);
}

void CardanoSolver::printRoot(const char* name, const Complex& root) const {
    if (root.isReal()) {
        printf("%s = %.6f\n", name, root.real());
    } else {
        printf("%s = %.6f %c %.6fi\n", name, root.real(), 
              root.imag() >= 0 ? '+' : '-', fabs(root.imag()));
    }
}