#ifndef ROOT_H
#define ROOT_H

class Circle {
private:
    double x, y, r;
public:
    Circle();
    void input();
    void output() const;
    double area() const;
    double length() const;
    void printResults() const;
    Circle operator*(double k) const;
    Circle operator/(double k) const;
};

#endif