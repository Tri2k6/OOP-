#pragma once
#include "Point.h"

class Triangle {
private:
    Point p1, p2, p3;
public:
    Triangle(Point a, Point b, Point c);
    void Print();
};

class Rectangle {
private:
    Point topLeft, bottomRight;
public:
    Rectangle(Point TLeft, Point bRight);
    void Print();
};

void printShape_NoPoly(vector<Triangle> v1, vector<Rectangle> v2);