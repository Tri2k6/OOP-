#include <iostream>
#include <vector>
#include "Shape_NoPoly.h"
#include "Shape_Poly.h"

using namespace std;

int main() {
    // Code a) no use poly
    vector<Triangle> Tri;
    Tri.push_back(Triangle({0,0}, {1,0}, {1,1}));
    Tri.push_back(Triangle({1,2}, {2,4}, {1,3}));

    vector<Rectangle> Rect;
    Rect.push_back(Rectangle({0, 100}, {10, 2}));
    Rect.push_back(Rectangle({0,1}, {1,0}));

    printShape_NoPoly(Tri,Rect);

    // Code b) use poly

    vector<Shape*> shapes;
    shapes.push_back(new ShapeTriangle({0,0}, {2,0}, {1,2}));
    shapes.push_back(new ShapeRectangle({0,10}, {10,0}));
    shapes.push_back(new ShapeCircle({5,5}, 3.5));    

    printShapes_Poly(shapes);

    return 0;
}