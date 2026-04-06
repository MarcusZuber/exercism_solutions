#if !defined(COMPLEX_NUMBERS_H)
#define COMPLEX_NUMBERS_H

namespace complex_numbers {
    class Complex{
        private:
            double real_value;
            double imag_value;
        public:
            Complex(double real, double imag): real_value(real), imag_value(imag) {}
            [[nodiscard]] double real() const;
            [[nodiscard]] double imag() const;
            Complex operator+(const Complex& other) const;
            Complex operator-(const Complex& other) const;
            Complex operator+(const double& other) const;
            Complex operator-(const double& other) const;
            Complex operator*(const Complex& other) const;
            Complex operator/(const Complex& other) const;
            Complex operator*(const double& other) const;
            Complex operator/(const double& other) const;
            [[nodiscard]] double abs() const;
            [[nodiscard]] Complex conj() const;
            [[nodiscard]] Complex exp() const;

    };
    Complex operator+ (const double& other, const Complex& c);
    Complex operator- (const double& other, const Complex& c);
    Complex operator* (const double& other, const Complex& c);
    Complex operator/ (const double& other, const Complex& c);

}  // namespace complex_numbers

#endif  // COMPLEX_NUMBERS_H
