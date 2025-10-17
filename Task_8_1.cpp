#include <iostream>

class Fraction {
private:
    int numerator_;
    int denominator_;
public:
    Fraction() = default;
    Fraction(int numerator, int denominator) {
        numerator_ = numerator;
        denominator_ = denominator;
    }
    bool operator==(const Fraction& other) const{
        return ((this->numerator_ == other.numerator_) && (this->denominator_ == other.denominator_));
    }
    bool operator!=(const Fraction& other) const{
        return !(*this == other);
    }
    bool operator<(const Fraction& other) const{
        if (this->denominator_ != other.denominator_) {
            Fraction reduced_f1;
            Fraction reduced_f2;
            reduced_f1.denominator_ = this->denominator_ * other.denominator_;
            reduced_f1.numerator_ = this->numerator_ * other.denominator_;
            reduced_f2.denominator_ = this->denominator_ * other.denominator_;
            reduced_f2.numerator_ = other.numerator_ * this->denominator_;
            return reduced_f1.numerator_ < reduced_f2.numerator_;
        }
        else {
            return this->numerator_ < other.numerator_;
        }
    }
    bool operator>(const Fraction& other) const{
        return !(*this < other);
    }
    bool operator<=(const Fraction& other) const{
        return !(*this > other);
    }
    bool operator>=(const Fraction& other) const{
        return !(*this < other);
    }
};

int main() {
    Fraction f1(4, 3);
    Fraction f2(6, 11);
    std::cout << "f1" << ((f1 == f2) ? "==" : " not ==") << "f2" << std::endl;
    std::cout << "f1" << ((f1 != f2) ? "!=" : " not !=") << "f2" << std::endl;
    std::cout << "f1" << ((f1 < f2) ? "<" : " not <") << "f2" << std::endl;
    std::cout << "f1" << ((f1 > f2) ? ">" : " not >") << "f2" << std::endl;
    std::cout << "f1" << ((f1 <= f2) ? "<=" : " not <=") << "f2" << std::endl;
    std::cout << "f1" << ((f1 >= f2) ? ">=" : " not >=") << "f2" << std::endl;
    return 0;
}
