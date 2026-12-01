#include "Menu.h"
#include "Circle.h"
#include "Arrow.h"
#include "Triangle.h"
#include "Rectangle.h"
#include <iostream>

Menu::Menu() {}
Menu::~Menu()
{
    for (unsigned int i = 0; i < _shapes.size(); i++)
        delete _shapes[i];
}

void Menu::run()
{
    int choice;
    while (true)
    {
        std::cout << "Enter 0 to add a new shape.\n"
                  << "Enter 1 to modify or get information from a current shape.\n"
                  << "Enter 2 to delete all of the shapes.\n"
                  << "Enter 3 to exit.\n";
        if (!(std::cin >> choice) || choice == 3)
            return;
        if (choice == 0)
            addShape();
        else if (choice == 1)
            changeShape();
        else if (choice == 2)
            clearShapes();
    }
}

bool Menu::readPoint(Point& point)
{
    double x, y;
    std::cout << "Please enter X: ";
    if (!(std::cin >> x))
        return false;
    std::cout << "Please enter Y: ";
    if (!(std::cin >> y))
        return false;
    point = Point(x, y);
    return true;
}

void Menu::addShape()
{
    int choice;
    Point a, b, c;
    double radius, length, width;
    std::string name;
    Shape* shape = nullptr;
    std::cout << "Enter 0 to add a circle.\nEnter 1 to add an arrow.\n"
              << "Enter 2 to add a triangle.\nEnter 3 to add a rectangle.\n";
    if (!(std::cin >> choice) || choice < 0 || choice > 3)
        return;
    if (!readPoint(a))
        return;
    if (choice == 0)
    {
        std::cout << "Please enter radius: ";
        if (!(std::cin >> radius)) return;
    }
    else if (choice == 1 || choice == 2)
    {
        if (!readPoint(b)) return;
        if (choice == 2 && !readPoint(c)) return;
    }
    else
    {
        std::cout << "Please enter the length of the shape: ";
        if (!(std::cin >> length)) return;
        std::cout << "Please enter the width of the shape: ";
        if (!(std::cin >> width)) return;
    }
    std::cout << "Please enter the name of the shape: ";
    if (!(std::cin >> name)) return;
    if (choice == 0)
        shape = new Circle(a, radius, "Circle", name);
    else if (choice == 1)
        shape = new Arrow(a, b, "Arrow", name);
    else if (choice == 2)
        shape = new Triangle(a, b, c, "Triangle", name);
    else
        shape = new myShapes::Rectangle(a, length, width, "Rectangle", name);
    _shapes.push_back(shape);
    shape->draw(_canvas);
}

void Menu::changeShape()
{
    int index, choice;
    for (unsigned int i = 0; i < _shapes.size(); i++)
        std::cout << i << ". " << _shapes[i]->getName() << std::endl;
    if (_shapes.empty()) return;
    std::cout << "Choose a shape: ";
    if (!(std::cin >> index) || index < 0 || (unsigned int)index >= _shapes.size()) return;
    std::cout << "Enter 0 to move the shape.\nEnter 1 to get information.\nEnter 2 to remove the shape.\n";
    if (!(std::cin >> choice)) return;
    if (choice == 0)
    {
        Point point;
        if (!readPoint(point)) return;
        _shapes[index]->clearDraw(_canvas);
        _shapes[index]->move(point);
        drawShapes();
    }
    else if (choice == 1)
        _shapes[index]->printDetails();
    else if (choice == 2)
    {
        _shapes[index]->clearDraw(_canvas);
        delete _shapes[index];
        _shapes.erase(_shapes.begin() + index);
        drawShapes();
    }
}

void Menu::drawShapes()
{
    for (unsigned int i = 0; i < _shapes.size(); i++)
        _shapes[i]->draw(_canvas);
}

void Menu::clearShapes()
{
    // Remove the drawings and free the shapes.
    for (unsigned int i = 0; i < _shapes.size(); i++)
    {
        _shapes[i]->clearDraw(_canvas);
        delete _shapes[i];
    }
    _shapes.clear();
}
