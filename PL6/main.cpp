#include <iostream>
#include "root.h"
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "");
    Circle c1;
    c1.input();
    c1.output();
    c1.printResults();

    double k;
    do {
        cout << "Enter multiplier/divisor (> 0): ";
        cin >> k;
        if (k <= 0 || cin.fail()) {
            cout << "Invalid value. Try again." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    } while (k <= 0);

    Circle c2 = c1 * k;
    Circle c3 = c1 / k;

    cout << "\nCircle after multiplication:" << endl;
    c2.output();
    c2.printResults();

    cout << "\nCircle after division:" << endl;
    c3.output();
    c3.printResults();

    return 0;
}
