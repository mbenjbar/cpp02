#include "Fixed.hpp"

Fixed::Fixed(){ fp_nbr = 0; std::cout << "Default constructor called" << std::endl;}

Fixed::~Fixed(){std::cout << "Destructor called" << std::endl;}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

Fixed::Fixed(const int nbr)
{
	std::cout << "Int constructor called" << std::endl;
    fp_nbr = nbr * (1 << fract_bits);
}

Fixed::Fixed(const float nbr)
{
	std::cout << "Float constructor called" << std::endl;
    fp_nbr = roundf(nbr * (1 << fract_bits));
}

Fixed &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
    {
        this->fp_nbr = other.fp_nbr;
    }
    return *this;
}

int Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
    return fp_nbr;
}

void Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
    fp_nbr = raw;
}

int Fixed::toInt(void) const
{
    return (fp_nbr / (1 << fract_bits));
}

float Fixed::toFloat(void) const
{
    return ((float)fp_nbr / (1 << fract_bits));
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return out;
}