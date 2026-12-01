#include "Circle.h"


void Circle::draw(const Canvas& canvas)
{
	canvas.draw_circle(getCenter(), getRadius());
}

void Circle::clearDraw(const Canvas& canvas)
{
	canvas.clear_circle(getCenter(), getRadius());
}



#include <iostream>
#include <cstdlib>

Circle::Circle(const Point& center, double radius, const std::string& type, const std::string& name)
    : Shape(name, type), _center(center), _radius(radius)
{
    if (radius <= 0)
    {
        std::cout << "Invalid radius" << std::endl;
        exit(1);
    }
}
Circle::~Circle() {}
Point Circle::getCenter() const { return _center; }
double Circle::getRadius() const { return _radius; }
double Circle::getArea() const { return PI * _radius * _radius; }
double Circle::getPerimeter() const { return 2 * PI * _radius; }
void Circle::move(const Point& other) { _center += other; }
