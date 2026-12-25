#include "operations.hpp"

double Add(double first, double second) { return first + second; }
double Sub(double first, double second) { return first - second; }
double Mul(double first, double second) { return first * second; }

bool Div(double first, double second, double& outResult) {
    if (second == 0.0) {
        return false;
    }
    outResult = first / second;
    return true;
}
