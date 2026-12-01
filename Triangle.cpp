#include "Triangle.h"

void Triangle::draw(const Canvas& canvas)
{
	canvas.draw_triangle(_points[0], _points[1], _points[2]);
}

void Triangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_triangle(_points[0], _points[1], _points[2]);
}

#include <iostream>
#include <cstdlib>
#include <cmath>

Triangle::Triangle(const Point& a, const Point& b, const Point& c, const std::string& type, const std::string& name)
    : Polygon(type, name)
{
    _points.push_back(a);
    _points.push_back(b);
    _points.push_back(c);
    if (getArea() == 0)
    {
        std::cout << "Invalid triangle" << std::endl;
        exit(1);
    }
}
Triangle::~Triangle() {}

double Triangle::getArea() const
{
    // Calculate the area using the three points.
    double x1 = _points[1].getX() - _points[0].getX();
    double y1 = _points[1].getY() - _points[0].getY();
    double x2 = _points[2].getX() - _points[0].getX();
    double y2 = _points[2].getY() - _points[0].getY();
    return std::abs(x1 * y2 - x2 * y1) / 2;
}
