#include "Fixed.hpp"

Fixed::Fixed(){fp_nbr = 0;}

Fixed::~Fixed(){}

Fixed::Fixed(const Fixed &other){*this = other;}

Fixed::Fixed(const int nbr){fp_nbr = nbr * (1 << fract_bits);}

Fixed::Fixed(const float nbr){fp_nbr = (int)roundf(nbr * (1 << fract_bits));}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
    {
        this->fp_nbr = other.fp_nbr;
    }
    return *this;
}

int Fixed::getRawBits(void) const {return fp_nbr;}

void Fixed::setRawBits(int const raw) {fp_nbr = raw;}

int Fixed::toInt(void) const {return (fp_nbr / (1 << fract_bits));}

float Fixed::toFloat(void) const {return ((float)fp_nbr / (1 << fract_bits));}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return out;
}

bool Fixed::operator>(const Fixed &other) const {return (this->fp_nbr > other.fp_nbr);}

bool Fixed::operator<(const Fixed &other) const {return (this->fp_nbr < other.fp_nbr);}

bool Fixed::operator>=(const Fixed &other) const {return (this->fp_nbr >= other.fp_nbr);}

bool Fixed::operator<=(const Fixed &other) const {return (this->fp_nbr <= other.fp_nbr);}

bool Fixed::operator==(const Fixed &other) const {return (this->fp_nbr == other.fp_nbr);}

bool Fixed::operator!=(const Fixed &other) const {return (this->fp_nbr != other.fp_nbr);}

Fixed Fixed::operator+(const Fixed &other) const {return (Fixed(this->toFloat() + other.toFloat()));}

Fixed Fixed::operator-(const Fixed &other) const {return (Fixed(this->toFloat() - other.toFloat()));}

Fixed Fixed::operator*(const Fixed &other) const {return (Fixed(this->toFloat() * other.toFloat()));}

Fixed Fixed::operator/(const Fixed &other) const {return (Fixed(this->toFloat() / other.toFloat()));}

Fixed &Fixed::operator++(){this->fp_nbr++; return (*this);}

Fixed &Fixed::operator--(){this->fp_nbr--; return (*this);}

Fixed Fixed::operator++(int){Fixed a(*this); this->fp_nbr++; return (a);}

Fixed Fixed::operator--(int){Fixed a(*this); this->fp_nbr--; return (a);}

Fixed &Fixed::min(Fixed &first, Fixed &second) {return ((first < second) ? first : second);}

const Fixed &Fixed::min(const Fixed &first, const Fixed &second) {return ((first < second) ? first : second);}

Fixed &Fixed::max(Fixed &first, Fixed &second) {return ((first > second) ? first : second);}

const Fixed &Fixed::max(const Fixed &first, const Fixed &second) {return ((first > second) ? first : second);}
