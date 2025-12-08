#include "Shape_NoPoly.h"

Triangle::Triangle(Point a, Point b, Point c) : p1(a), p2(b), p3(c) {}

void Triangle::Print() {
    cout << "Triangle: (" << p1.x << "," << p1.y << "), (" << p2.x << "," << p2.y << "), (" << p3.x << "," << p3.y << ")" << endl;
}

Rectangle::Rectangle(Point TLeft, Point bRight) : topLeft(TLeft), bottomRight(bRight) {}

void Rectangle::Print() {
    cout << "Rectangle: TopLeft(" << topLeft.x << "," << topLeft.y << ") - BottomRight(" << bottomRight.x << "," << bottomRight.y << ")" << endl;    
}

void printShape_NoPoly(vector<Triangle> v1, vector<Rectangle> v2) {
    cout << "--- Printing Shapes (No Polymorphism) ---" << endl;
    for (auto& it : v1) it.Print();
    for (auto& it : v2) it.Print();
}
