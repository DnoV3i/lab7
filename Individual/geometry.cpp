#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;

const double PI = 3.141592653589793;

double circleArea(double radius, double pi = PI) {
    if (radius < 0) throw invalid_argument("Радиус не может быть отрицательным");
    return pi * radius * radius;
}

double rectangleArea(double width, double height) {
    if (width < 0 || height < 0) throw invalid_argument("Стороны не могут быть отрицательными");
    return width * height;
}

double triangleArea(double base, double height) {
    if (base < 0 || height < 0) throw invalid_argument("Основание и высота не могут быть отрицательными");
    return 0.5 * base * height;
}

double power(double base, int exp) {
    if (exp == 0) return 1.0;
    if (exp < 0) return 1.0 / power(base, -exp);
    return base * power(base, exp - 1);
}
