#ifndef CUBIC_COEFFS_H
#define CUBIC_COEFFS_H

class CubicCoeffs {
private:
    double a, b, c, d;
public:
    CubicCoeffs(double a0, double b0, double c0, double d0);

    void normalize();

    double getA() const;
    double getB() const;
    double getC() const;
    double getD() const;
};

#endif
