#include "Shape.h"
#include <iostream>

Shape::Shape(const std::string& name, const std::string& type) : _name(name), _type(type) {}
Shape::~Shape() {}
std::string Shape::getName() const { return _name; }
std::string Shape::getType() const { return _type; }

void Shape::printDetails() const
{
    std::cout << _type << "\t" << _name << "\t" << getArea() << "\t" << getPerimeter() << std::endl;
}
