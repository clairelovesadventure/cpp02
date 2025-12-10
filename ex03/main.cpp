#include <iostream>
#include "Point.hpp"
#include "bsp.hpp"

int main(void)
{
	// Test case 1: Point inside triangle
	Point a(0.0f, 0.0f);
	Point b(4.0f, 0.0f);
	Point c(2.0f, 4.0f);
	Point point1(2.0f, 1.0f);
	
	std::cout << "Test 1: Point (2.0, 1.0) inside triangle" << std::endl;
	std::cout << "Result: " << (bsp(a, b, c, point1) ? "true" : "false") << std::endl;
	std::cout << "Expected: true" << std::endl << std::endl;

	// Test case 2: Point on vertex
	Point point2(0.0f, 0.0f);
	std::cout << "Test 2: Point (0.0, 0.0) on vertex A" << std::endl;
	std::cout << "Result: " << (bsp(a, b, c, point2) ? "true" : "false") << std::endl;
	std::cout << "Expected: false" << std::endl << std::endl;

	// Test case 3: Point on edge
	Point point3(2.0f, 0.0f);
	std::cout << "Test 3: Point (2.0, 0.0) on edge AB" << std::endl;
	std::cout << "Result: " << (bsp(a, b, c, point3) ? "true" : "false") << std::endl;
	std::cout << "Expected: false" << std::endl << std::endl;

	// Test case 4: Point outside triangle
	Point point4(5.0f, 5.0f);
	std::cout << "Test 4: Point (5.0, 5.0) outside triangle" << std::endl;
	std::cout << "Result: " << (bsp(a, b, c, point4) ? "true" : "false") << std::endl;
	std::cout << "Expected: false" << std::endl << std::endl;

	// Test case 5: Point at center
	Point point5(2.0f, 1.33f);
	std::cout << "Test 5: Point (2.0, 1.33) near center" << std::endl;
	std::cout << "Result: " << (bsp(a, b, c, point5) ? "true" : "false") << std::endl;
	std::cout << "Expected: true" << std::endl << std::endl;

	return 0;
}

