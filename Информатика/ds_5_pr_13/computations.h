#pragma once
#include <cmath>
#include <algorithm>
#include <stdexcept>

const double pi = 3.14;

inline double computeR(double x, double y) {
    if (std::fabs(std::cos(x)) < 1e-12) {
        throw std::invalid_argument("cos(x) is zero: division by zero");
    }
    return std::sqrt(std::fabs(x * y)) / std::fabs(1.0 / std::cos(x));
}

inline double computeS(double x) {
    if (x <= 0.0) {
        throw std::invalid_argument("x must be > 0 for log(x)");
    }
    return (pi / 2.0) * (std::log(x) / std::log(5.0));
}

inline double computeMax(double r, double s) {
    return std::max(r, s);
}