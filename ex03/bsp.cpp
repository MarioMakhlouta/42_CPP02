#include "Point.hpp"

/*
 * BSP: point-in-triangle test using cross-product signs.
 * For each edge, the point must be on the same side as the opposite vertex.
 * If any cross product is zero, the point lies on an edge or vertex -> false.
 */
static Fixed crossProduct(Point const& o, Point const& a, Point const& b) {
	Fixed const& ox = o.getX();
	Fixed const& oy = o.getY();
	Fixed v1x = a.getX() - ox;
	Fixed v1y = a.getY() - oy;
	Fixed v2x = b.getX() - ox;
	Fixed v2y = b.getY() - oy;
	return v1x * v2y - v1y * v2x;
}

bool bsp(Point const a, Point const b, Point const c, Point const point) {
	Fixed crossP1 = crossProduct(a, b, point);
	Fixed crossP2 = crossProduct(b, c, point);
	Fixed crossP3 = crossProduct(c, a, point);

	if (crossP1 == Fixed(0) || crossP2 == Fixed(0) || crossP3 == Fixed(0))
		return false;

	Fixed crossC1 = crossProduct(a, b, c);
	Fixed crossC2 = crossProduct(b, c, a);
	Fixed crossC3 = crossProduct(c, a, b);

	bool signP1 = crossP1 > Fixed(0);
	bool signP2 = crossP2 > Fixed(0);
	bool signP3 = crossP3 > Fixed(0);
	bool signC1 = crossC1 > Fixed(0);
	bool signC2 = crossC2 > Fixed(0);
	bool signC3 = crossC3 > Fixed(0);

	return (signP1 == signC1) && (signP2 == signC2) && (signP3 == signC3);
}
