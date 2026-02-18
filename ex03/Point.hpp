#ifndef POINT_HPP
# define POINT_HPP

# include "Fixed.hpp"

class Point {
public:
	Point();
	Point(float const x, float const y);
	Point(Point const& other);
	Point& operator=(Point const& other);
	~Point();

	Fixed const& getX(void) const;
	Fixed const& getY(void) const;

private:
	Fixed _x;
	Fixed _y;
};

bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif
