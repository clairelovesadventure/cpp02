#ifndef FIXED_HPP
# define FIXED_HPP

class Fixed
{
private:
	int					_rawBits;
	static const int	_fractionalBits = 8;

public:
	Fixed(void); // Default constructor
	Fixed(Fixed const &src); // Copy constructor
	Fixed& operator=(Fixed const &rhs); // Copy assignment operator
	~Fixed(void); // Destructor

	int		getRawBits(void) const;
	void	setRawBits(int const raw);
};

#endif

