#pragma once
#include "Shape.h"
#include "Canvas.h"
#include <vector>

class Menu
{
public:

	Menu();
	~Menu();

	void run();

private: 
	Canvas _canvas;
	std::vector<Shape*> _shapes;
	void addShape();
	void changeShape();
	void clearShapes();
	void drawShapes();
	bool readPoint(Point& point);
};

