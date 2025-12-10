#ifndef POINT_HPP
# define POINT_HPP

#include "Fixed.hpp"

class Point
{
private:
	Fixed const	_x;
	Fixed const	_y;

public:
	Point(void);
	Point(float const x, float const y);
	Point(Point const &src);
	Point& operator=(Point const &rhs);
	~Point(void);

	Fixed	getX(void) const;
	Fixed	getY(void) const;
};

#endif

