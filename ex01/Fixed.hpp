#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed
{
	private:
		int					_rawBits;
		static const int	_fractionalBits = 8;

	public:
		Fixed(void);
		Fixed(int const value); //type conversion constructor.  int to fixed point
		Fixed(float const value); //type conversion constructor.  float to fixed point
		Fixed(Fixed const &src); //copy constructor
		Fixed& operator=(Fixed const &rhs); //copy assignment operator
		~Fixed(void);

		int		getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int		toInt(void) const;
};

std::ostream& operator<<(std::ostream& os, Fixed const &fixed);

#endif

