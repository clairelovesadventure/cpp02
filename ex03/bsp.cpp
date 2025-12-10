#include "Point.hpp"

// Helper function to calculate cross product of vectors (p2-p1) and (point-p1)
// Returns positive if point is on the left side of the line from p1 to p2
// Returns negative if point is on the right side
// Returns 0 if point is on the line
static Fixed crossProduct(Point const p1, Point const p2, Point const point)
{
	Fixed v1x = p2.getX() - p1.getX();
	Fixed v1y = p2.getY() - p1.getY();
	Fixed v2x = point.getX() - p1.getX();
	Fixed v2y = point.getY() - p1.getY();
	
	// Cross product: v1x * v2y - v1y * v2x
	return v1x * v2y - v1y * v2x;
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	// Check if point is one of the vertices
	if ((point.getX() == a.getX() && point.getY() == a.getY()) ||
		(point.getX() == b.getX() && point.getY() == b.getY()) ||
		(point.getX() == c.getX() && point.getY() == c.getY()))
	{
		return false;
	}

	// Calculate cross products for each edge
	// cross1: AB × AP (vector from A to B, vector from A to P)
	// cross2: BC × BP (vector from B to C, vector from B to P)
	// cross3: CA × CP (vector from C to A, vector from C to P)
	Fixed cross1 = crossProduct(a, b, point);
	Fixed cross2 = crossProduct(b, c, point);
	Fixed cross3 = crossProduct(c, a, point);

	// Check if point is on any edge (cross product is zero)
	if ((cross1.getRawBits() == 0) || (cross2.getRawBits() == 0) || (cross3.getRawBits() == 0))
	{
		return false;
	}

	// Check if all cross products have the same sign (point is inside)
	// If all three cross products have the same sign, the point is inside the triangle
	bool sign1 = cross1.getRawBits() > 0;
	bool sign2 = cross2.getRawBits() > 0;
	bool sign3 = cross3.getRawBits() > 0;

	return (sign1 == sign2) && (sign2 == sign3);
}

