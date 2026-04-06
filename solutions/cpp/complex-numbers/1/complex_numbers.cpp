#include "complex_numbers.h"
#include <cmath>

namespace complex_numbers {

    double Complex::real() const {
        return real_value;
    }

    double Complex::imag() const {
        return imag_value;
    }

    Complex Complex::operator+(const Complex &other) const {
        return {real_value + other.real_value, imag_value + other.imag_value};
    }

    Complex Complex::operator-(const Complex &other) const {
        return {real_value - other.real_value, imag_value - other.imag_value};
    }

    Complex Complex::conj() const {
        return {real_value, -imag_value};
    }

    Complex Complex::operator+(const double &other) const {
        return *this + Complex(other, 0);
    }

    Complex Complex::operator-(const double &other) const {
        return *this - Complex(other, 0);
    }

    Complex Complex::operator*(const double &other) const {
        return {real_value * other, imag_value * other};
    }

    Complex Complex::operator/(const double &other) const {
        return {real_value / other, imag_value / other};
    }

    Complex Complex::operator*(const Complex &other) const {
        return {real_value * other.real_value - imag_value * other.imag_value,
                real_value * other.imag_value + imag_value * other.real_value};
    }

    double Complex::abs() const {
        return sqrt(real_value * real_value + imag_value * imag_value);
    }

    Complex Complex::exp() const {
        return {std::exp(real_value) * std::cos(imag_value), std::exp(real_value) * std::sin(imag_value)};
    }

    Complex Complex::operator/(const Complex &other) const {
        double a = real_value;
        double b = imag_value;
        double c = other.real_value;
        double d = other.imag_value;
        return {(a * c + b * d) / (c * c + d * d), (b * c - a * d) / (c * c + d * d)};
    }

    Complex operator+(const double &other, const Complex &c) {
        return Complex(other, 0) + c;
    }

    Complex operator-(const double &other, const Complex &c) {
        return Complex(other, 0) - c;
    }

    Complex operator*(const double &other, const Complex &c) {
        return Complex(other, 0) * c;
    }

    Complex operator/(const double &other, const Complex &c) {
        return Complex(other, 0) / c;
    }
}  // namespace complex_numbers
