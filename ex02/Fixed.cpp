#include "Fixed.hpp"
#include <iostream>
#include <cmath>

Fixed::Fixed(void) : _rawBits(0)
//call default constructor: no need to initialize _rawBits
//format in main.cpp: Fixed a;
{
}

Fixed::Fixed(int const value)
//call int constructor: need to initialize _rawBits
//format in main.cpp: Fixed const b( 10 );
{
	this->_rawBits = value << _fractionalBits;
}

Fixed::Fixed(float const value)
//call float constructor: need to initialize _rawBits
//format in main.cpp: Fixed const c( 42.42f );
{
	this->_rawBits = (int)roundf(value * (1 << _fractionalBits));
}

Fixed::Fixed(Fixed const &src)
//call copy constructor: no need to initialize _rawBits
//format in main.cpp: Fixed d( c );
{
	*this = src;
}

Fixed& Fixed::operator=(Fixed const &rhs)
//call copy assignment operator: need to initialize _rawBits
//format in main.cpp: a = Fixed( 1234.4321f );
{
	if (this != &rhs)
	{
		this->_rawBits = rhs.getRawBits();
	}
	return *this;
}

Fixed::~Fixed(void)
{
//format in main.cpp: ~Fixed(void); no need to delete _rawBits
}

int Fixed::getRawBits(void) const
{
	return this->_rawBits;
}

void Fixed::setRawBits(int const raw)
{
	this->_rawBits = raw;
}

float Fixed::toFloat(void) const
{
	return (float)this->_rawBits / (1 << _fractionalBits);
}

int Fixed::toInt(void) const
{
	return this->_rawBits >> _fractionalBits;
}

// Comparison operators
bool Fixed::operator>(Fixed const &rhs) const
{
	return this->_rawBits > rhs._rawBits;
}

bool Fixed::operator<(Fixed const &rhs) const
{
	return this->_rawBits < rhs._rawBits;
}

bool Fixed::operator>=(Fixed const &rhs) const
{
	return this->_rawBits >= rhs._rawBits;
}

bool Fixed::operator<=(Fixed const &rhs) const
{
	return this->_rawBits <= rhs._rawBits;
}

bool Fixed::operator==(Fixed const &rhs) const
{
	return this->_rawBits == rhs._rawBits;
}

bool Fixed::operator!=(Fixed const &rhs) const
{
	return this->_rawBits != rhs._rawBits;
}

// Arithmetic operators
Fixed Fixed::operator+(Fixed const &rhs) const
{
	Fixed result;
	result.setRawBits(this->_rawBits + rhs._rawBits);
	return result;
}

Fixed Fixed::operator-(Fixed const &rhs) const
{
	Fixed result;
	result.setRawBits(this->_rawBits - rhs._rawBits);
	return result;
}

Fixed Fixed::operator*(Fixed const &rhs) const
{
	long long product = (long long)this->_rawBits * (long long)rhs._rawBits;
	Fixed result;
	result.setRawBits((int)(product >> _fractionalBits));
	return result;
}

Fixed Fixed::operator/(Fixed const &rhs) const
{
	if (rhs._rawBits == 0)
	{
		// Division by zero - return 0 or handle error
		return Fixed(0);
	}
	long long dividend = ((long long)this->_rawBits) << _fractionalBits;
	Fixed result;
	result.setRawBits((int)(dividend / rhs._rawBits));
	return result;
}

// Increment and decrement operators
Fixed& Fixed::operator++(void)
{
	this->_rawBits += 1;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed temp(*this);
	this->_rawBits += 1;
	return temp;
}

Fixed& Fixed::operator--(void)
{
	this->_rawBits -= 1;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed temp(*this);
	this->_rawBits -= 1;
	return temp;
}

// Static min/max functions
Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	return (a < b) ? a : b;
}

Fixed const& Fixed::min(Fixed const& a, Fixed const& b)
{
	return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	return (a > b) ? a : b;
}

Fixed const& Fixed::max(Fixed const& a, Fixed const& b)
{
	return (a > b) ? a : b;
}

std::ostream& operator<<(std::ostream& os, Fixed const &fixed)
{
	os << fixed.toFloat();
	return os;
}

