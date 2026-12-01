#include "Rectangle.h"



void myShapes::Rectangle::draw(const Canvas& canvas)
{
	canvas.draw_rectangle(_points[0], _points[2]);
}

void myShapes::Rectangle::clearDraw(const Canvas& canvas)
{
	canvas.clear_rectangle(_points[0], _points[2]);
}



#include <iostream>
#include <cstdlib>

myShapes::Rectangle::Rectangle(const Point& a, double length, double width, const std::string& type, const std::string& name)
    : Polygon(type, name)
{
    if (length == 0 || width == 0)
    {
        std::cout << "Invalid rectangle" << std::endl;
        exit(1);
    }
    // Find the other three corners.
    _points.push_back(a);
    _points.push_back(a + Point(length, 0));
    _points.push_back(a + Point(length, width));
    _points.push_back(a + Point(0, width));
}
myShapes::Rectangle::~Rectangle() {}

double myShapes::Rectangle::getArea() const
{
    return _points[0].distance(_points[1]) * _points[1].distance(_points[2]);
}
