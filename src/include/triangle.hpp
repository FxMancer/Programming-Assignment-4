#ifndef TRIANGLE_HPP
#define TRIANGLE_HPP

#include "point2d.hpp"

class Triangle
{
private:
    Point2D p1;
    Point2D p2;
    Point2D p3;

public:
    // Constructor
    Triangle();
    Triangle(Point2D a, Point2D b, Point2D c);

    // Sides
    double sideA();
    double sideB();
    double sideC();

    // Triangle type
    bool isEquilateral();
    bool isIsosceles();
    bool isRight();
};

#endif