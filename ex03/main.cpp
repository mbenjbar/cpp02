#include "Fixed.hpp"
#include "Point.hpp"

int main( void )
{
	Point a(0, 0);
	Point b(0, 5);
	Point c(10, 0);
	Point p(4, 0);


	if (bsp(a, b, c, p) == 1)
		std::cout << "p inside triangle abc" << std::endl;
	else
		std::cout << "p outside or at edge of triangle abc" << std::endl;
	return 0;
}