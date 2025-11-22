#include "Point.hpp"

Point::Point(){}

Point::Point(float a, float b): x(a), y(b){}

Point::Point(Point &other): x(other.x), y(other.y){}

Point &Point::operator=(const Point &other){(void)other; return *this;}

Point::~Point(){}

float Point::get_x() const {return (x.toFloat());}

float Point::get_y() const {return (y.toFloat());}
