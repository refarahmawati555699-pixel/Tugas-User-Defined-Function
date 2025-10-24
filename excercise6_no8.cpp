#include <iostream>
#include <cmath>
using namespace std;

double distance(double x1, double y1, double x2, double y2)
{
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double radius(double x1, double y1, double x2, double y2)
{
    return distance(x1, y1, x2, y2);
}

double circumference(double r)
{
    const double PI = 3.1416;
    return 2 * PI * r;
}

double area(double r)
{
    const double PI = 3.1416;
    return PI * r * r;
}

int main()
{
    double x1, y1, x2, y2;

    cout << "Masukkan koordinat pusat lingkaran (x1 y1): ";
    cin >> x1 >> y1;

    cout << "Masukkan koordinat titik pada keliling (x2 y2): ";
    cin >> x2 >> y2;

    double r = radius(x1, y1, x2, y2);
    double diameter = 2 * r;
    double keliling = circumference(r);
    double luas = area(r);

    cout << "Jari-jari (r)     : " << r << endl;
    cout << "Diameter          : " << diameter << endl;
    cout << "Keliling          : " << keliling << endl;
    cout << "Luas              : " << luas << endl;

    return 0;
}
