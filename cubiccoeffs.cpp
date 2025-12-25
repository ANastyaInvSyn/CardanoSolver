#include "cubiccoeffs.h"
#include <cmath>

CubicCoeffs::CubicCoeffs(double a0, double b0, double c0, double d0)
    : a(a0), b(b0), c(c0), d(d0) {}

void CubicCoeffs::normalize() {
    if (fabs(a) < 1e-15) throw "Not a cubic equation";
    b /= a; c /= a; d /= a; a = 1;
}

double CubicCoeffs::getA() const { return a; }
double CubicCoeffs::getB() const { return b; }
double CubicCoeffs::getC() const { return c; }
double CubicCoeffs::getD() const { return d; }
