#include "Fixed.hpp"

class Point
{
private:
    Fixed const x;
    Fixed const y;
public:
    Point();
    Point(const float x, const float y);
    Point(Point &other);
    Point &operator=(const Point &other);
    ~Point();
    float get_x() const;
    float get_y() const;
};

bool	bsp(Point const a, Point const b, Point const c, Point const point);