#include "cardanosolver.h"
#include <iostream>
#include <limits>
#include <cmath>

int main() {
    double a, b, c, d;
    
    std::cout << "Enter coefficients of cubic equation (a*x^3 + b*x^2 + c*x + d = 0):\n";
    
    // Ввод с проверкой
    bool validInput = false;
    while (!validInput) {
        std::cout << "a = ";
        if (!(std::cin >> a)) {
            std::cout << "Invalid input! Enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        
        std::cout << "b = ";
        if (!(std::cin >> b)) {
            std::cout << "Invalid input! Enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        
        std::cout << "c = ";
        if (!(std::cin >> c)) {
            std::cout << "Invalid input! Enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        
        std::cout << "d = ";
        if (!(std::cin >> d)) {
            std::cout << "Invalid input! Enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        
        validInput = true;
    }
    
    std::cout << "\nSolving equation: ";
    if (a != 1.0) std::cout << a;
    std::cout << "x^3 ";
    std::cout << (b >= 0 ? "+ " : "- ") << fabs(b) << "x^2 ";
    std::cout << (c >= 0 ? "+ " : "- ") << fabs(c) << "x ";
    std::cout << (d >= 0 ? "+ " : "- ") << fabs(d) << " = 0\n\n";
    
    try {
        CubicCoeffs coeffs(a, b, c, d);
        CardanoSolver solver(coeffs);
        solver.solve();
    } catch (const char* msg) {
        std::cout << "Error: " << msg << std::endl;
    }
    
    return 0;
}