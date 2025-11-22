#include "Point.hpp"

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
    float	cross_product_1;
	float	cross_product_2;
	float	cross_product_3;

    cross_product_1 = (b.get_x() - a.get_x()) * (point.get_y() - a.get_y()) - (b.get_y() - a.get_y()) * (point.get_x() - a.get_x());
	cross_product_2 = (c.get_x() - b.get_x()) * (point.get_y() - b.get_y()) - (c.get_y() - b.get_y()) * (point.get_x() - b.get_x());
	cross_product_3 = (a.get_x() - c.get_x()) * (point.get_y() - c.get_y()) - (a.get_y() - c.get_y()) * (point.get_x() - c.get_x());

    if ((cross_product_1 > 0 && cross_product_2 > 0 && cross_product_3 > 0 ) || (cross_product_1 < 0 && cross_product_2 < 0 &&cross_product_3 < 0))
		return true;
    return false;
}