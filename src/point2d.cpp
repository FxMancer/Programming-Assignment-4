#include "include/point2d.hpp"
#include <math.h>

Point2D::Point2D()
{
    x = 0;
    y = 0;
}

Point2D::Point2D(double x, double y)
{
    this->x = x;
    this->y = y;
}

void Point2D::setX(double x)
{
    this->x = x;
}

void Point2D::setY(double y)
{
    this->y = y;
}

double Point2D::getX()
{
    return x;
}

double Point2D::getY()
{
    return y;
}

double Point2D::distanceTo(Point2D p)
{
    return sqrt(
        pow(p.getX() - x, 2) +
        pow(p.getY() - y, 2)
    );
}