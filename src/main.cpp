#include <iostream>
#include <string>
#include <vector>
#include <math.h>

#include "include/point2d.hpp"
#include "include/triangle.hpp"

using namespace std;

int main(int argc, char ** argv)
{
    vector<Triangle> triangles;

    /*--------------------------
    Buat loop untuk membuat menginputkan data triangle (3 buah X Y Z data) ke dalam
    variable triangles
    --------------------------*/
    // Tambahkan di sini

   int n;
cout << "Jumlah triangle: ";
cin >> n;

for(int i = 0; i < n; i++)
{
    double x1,y1,x2,y2,x3,y3;

    cout << "Triangle " << i+1 << endl;

    cin >> x1 >> y1;
    cin >> x2 >> y2;
    cin >> x3 >> y3;

    Point2D p1(x1,y1);
    Point2D p2(x2,y2);
    Point2D p3(x3,y3);

    Triangle t(p1,p2,p3);

    triangles.push_back(t);
}

    /*--------------------------
    Implementasikan kode untuk melakukan pengecekan apakah data pada variable triangles
    adalah "sama kaki", "sama sisi", "siku-siku", atau "sembarang"
    --------------------------*/
    // Tambahkan di sini

 for(size_t i = 0; i < triangles.size(); i++)
{
    Triangle t = triangles[i];

    if(t.isEquilateral())
    {
        cout << "Triangle "
             << i+1
             << " : sama sisi"
             << endl;
    }
    else if(t.isRight())
    {
        cout << "Triangle "
             << i+1
             << " : siku-siku"
             << endl;
    }
    else if(t.isIsosceles())
    {
        cout << "Triangle "
             << i+1
             << " : sama kaki"
             << endl;
    }
    else
    {
        cout << "Triangle "
             << i+1
             << " : sembarang"
             << endl;
    }
}

    return 0;
}