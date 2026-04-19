/* 
Anda diminta untuk mengimplementasikan class dengan nama Triangle 
yang didalamnya memuat 3 data dalam class Point2D yang telah diimplementasikan

Tujuan dari program adalah menentukan apakah suatua Triangle adalah 
sama kaki, sama sisi, siku-siku, dan sembarang

Input:
    vector dari suatu Triangle (dengan banyak sebesar 3*N) --> N = total Triangle

Output
    print setiap line dengan "sama kaki", "sama sisi", "siku-siku", atau "sembarang"


Silahkan gunakan teori dan implementasi yang telah diajarkan dikelas
*/#include "include/triangle.hpp"
#include <math.h>

Triangle::Triangle()
{
}

Triangle::Triangle(Point2D a, Point2D b, Point2D c)
{
    p1 = a;
    p2 = b;
    p3 = c;
}

double Triangle::sideA()
{
    return p2.distanceTo(p3);
}

double Triangle::sideB()
{
    return p1.distanceTo(p3);
}

double Triangle::sideC()
{
    return p1.distanceTo(p2);
}

bool Triangle::isEquilateral()
{
    double a = sideA();
    double b = sideB();
    double c = sideC();

    return (a == b && b == c);
}

bool Triangle::isIsosceles()
{
    double a = sideA();
    double b = sideB();
    double c = sideC();

    return (a == b || b == c || a == c);
}

bool Triangle::isRight()
{
    double a = sideA();
    double b = sideB();
    double c = sideC();

    double aa = a*a;
    double bb = b*b;
    double cc = c*c;

    return (
        abs(aa + bb - cc) < 0.0001 ||
        abs(aa + cc - bb) < 0.0001 ||
        abs(bb + cc - aa) < 0.0001
    );
}