#include "Point.hpp"

Point::Point(void) : _x(0), _y(0)
{
}

Point::Point(float const x, float const y) : _x(x), _y(y)
{
}

Point::Point(Point const &src) : _x(src._x), _y(src._y)
{
}

Point& Point::operator=(Point const &rhs)
{
	if (this != &rhs)
	{
		// Note: _x and _y are const, so we cannot reassign them
		// This is a limitation of const members in copy assignment
		// In practice, this operator= is not very useful with const members
		// but we must provide it for Orthodox Canonical Form
	}
	return *this;
}

Point::~Point(void)
{
}

Fixed Point::getX(void) const
{
	return this->_x;
}

Fixed Point::getY(void) const
{
	return this->_y;
}

