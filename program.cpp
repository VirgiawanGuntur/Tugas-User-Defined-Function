#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

const double PI = 3.1416;


double distance (double x1, double y1, double x2, double y2){
    return sqrt(pow(x2 - x1, 2) + pow (y2-y1, 2));
}

double radius (double x_center, double y_center, double x_point, double y_point){
    return distance (x_center, y_center, x_point, y_point);
}

double circumference (double r){
    return 2 * PI * r;
}

double area (double r){
    return PI * pow(r,2);
}

int main (){
    double x_center, y_center, x_point, y_point;

    cout <<"Input Koordinat Titik Pusat! (x y) ";
    cin >> x_center >> y_center;

    cout <<"Input Koordinat Titik Pada Lingkaran! (x y) ";
    cin >> x_point >> y_point;

    double r = radius(x_center, y_center, x_point, y_point);
    double d = 2 * r;
    double c = circumference(r);
    double a = area(r);
    
    cout << fixed << setprecision(4);

    cout << "\n--- Hasil Perhitungan ---\n";
    cout << "Jari-jari: \n" << r;
    cout << " Diameter: \n" << d;
    cout << "Keliling: \n" << c;
    cout << "Luas: \n" << a;

    return 0;
}