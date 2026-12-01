#include "Polygon.h"

Polygon::Polygon(const std::string& type, const std::string& name) : Shape(name, type) {}
Polygon::~Polygon() {}
std::vector<Point> Polygon::getPoints() const { return _points; }

double Polygon::getPerimeter() const
{
    double sum = 0;
    for (unsigned int i = 0; i + 1 < _points.size(); i++)
        sum += _points[i].distance(_points[i + 1]);
    // Add the last side.
    if (_points.size() > 1)
        sum += _points[_points.size() - 1].distance(_points[0]);
    return sum;
}

void Polygon::move(const Point& other)
{
    for (unsigned int i = 0; i < _points.size(); i++)
        _points[i] += other;
}
