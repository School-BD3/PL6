#include <iostream>
#include <cmath>
#include "root.h"
using namespace std;

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

Circle::Circle() : x(0), y(0), r(1) {}

void Circle::input() {
    cout << "Enter center coordinates (x y): ";
    cin >> x >> y;
    do {
        cout << "Enter radius (> 0): ";
        cin >> r;
        if (r <= 0 || cin.fail()) {
            cout << "Invalid radius. Try again." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    } while (r <= 0);
}

void Circle::output() const {
    cout << "Center: (" << x << ", " << y << "), Radius: " << r << endl;
}

double Circle::area() const {
    return M_PI * r * r;
}

double Circle::length() const {
    return 2 * M_PI * r;
}

void Circle::printResults() const {
    cout << "Area: " << area() << endl;
    cout << "Length: " << length() << endl;
}

Circle Circle::operator*(double k) const {
    Circle temp = *this;
    temp.r *= k;
    return temp;
}

Circle Circle::operator/(double k) const {
    Circle temp = *this;
    temp.r /= k;
    return temp;
}