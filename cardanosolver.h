#ifndef CARDANO_SOLVER_H
#define CARDANO_SOLVER_H

#include "cubiccoeffs.h"
#include "complex.h"

class CardanoSolver {
private:
    CubicCoeffs coeffs;

    Complex getQ() const;
    Complex getR() const;
    void printRoot(const char* name, const Complex& root) const;

public:
    CardanoSolver(const CubicCoeffs& c);
    void solve();
};

#endif
