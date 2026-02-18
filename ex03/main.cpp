#include <iostream>
#include "Point.hpp"

int main(void) {
	Point const a(0.0f, 0.0f);
	Point const b(10.0f, 0.0f);
	Point const c(5.0f, 10.0f);

	Point const inside(5.0f, 5.0f);
	Point const outside(15.0f, 15.0f);
	Point const vertex(0.0f, 0.0f);
	Point const onEdge(5.0f, 0.0f);

	std::cout << "Triangle: (0, 0), (10, 0), (5, 10)" << std::endl;
	std::cout << "Point (5, 5) inside triangle: " << (bsp(a, b, c, inside) ? "true" : "false") << std::endl;
	std::cout << "Point (15, 15) outside triangle: " << (bsp(a, b, c, outside) ? "true" : "false") << std::endl;
	std::cout << "Vertex (0, 0) inside triangle: " << (bsp(a, b, c, vertex) ? "true" : "false") << std::endl;
	std::cout << "Point (5, 0) on edge inside triangle: " << (bsp(a, b, c, onEdge) ? "true" : "false") << std::endl;

	return 0;
}
