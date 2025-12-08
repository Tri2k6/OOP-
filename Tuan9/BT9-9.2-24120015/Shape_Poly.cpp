#include "Shape_Poly.h"

ShapeTriangle::ShapeTriangle(Point a, Point b, Point c) : p1(a), p2(b), p3(c) {}

void ShapeTriangle::Print() const {
    cout << "Triangle: (" << p1.x << "," << p1.y << "), (" << p2.x << "," << p2.y << "), (" << p3.x << "," << p3.y << ")" << endl;
}

ShapeRectangle::ShapeRectangle(Point tLeft, Point bRight) : topLeft(tLeft), bottomRight(bRight) {}

void ShapeRectangle::Print() const {
    cout << "Rectangle: TopLeft(" << topLeft.x << "," << topLeft.y << ") - BottomRight(" << bottomRight.x << "," << bottomRight.y << ")" << endl;     
}

ShapeCircle::ShapeCircle(Point c, double r) : center(c), radius(r) {}

void ShapeCircle::Print() const {
    cout << "Circle: Center(" << center.x << "," << center.y << "), Radius = " << radius << endl;
} 

void printShapes_Poly(const vector<Shape*>& shapes) {
    cout << "--- Printing Shapes (With Polymorphism) ---" << endl;
    for (const auto* shape : shapes) {
        shape->Print();
    }    
}
