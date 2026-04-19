#ifndef POINT2D_HPP
#define POINT2D_HPP

class Point2D
{
private:
    double x;
    double y;

public:
    // Constructor
    Point2D();
    Point2D(double x, double y);

    // Setter
    void setX(double x);
    void setY(double y);

    // Getter
    double getX();
    double getY();

    // Method
    double distanceTo(Point2D p);
};

#endif