#pragma once
#include "Point.h"

class Shape {
public:
    virtual void Print() const = 0;
    virtual ~Shape() {}
};

class ShapeTriangle : public Shape {
private:
    Point p1, p2, p3;
public:
    ShapeTriangle(Point a, Point b, Point c);
    void Print() const override;
};

class ShapeRectangle : public Shape {
private:
    Point topLeft, bottomRight;
public:
    ShapeRectangle(Point TLeft, Point bRight);
    void Print() const override;
};

class ShapeCircle : public Shape {
private:
    Point center;
    double radius;
public:
    ShapeCircle(Point c, double r);
    void Print() const override;
};

void printShapes_Poly(const vector<Shape*>& shapes);