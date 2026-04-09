#include "Fraction.h"
#include <iostream>
using namespace std;
int main() {
    Fraction f1, f2;
    cout << "Enter first fraction (e.g., 3/4 or 5): ";
    cin >> f1;
    cout << "Enter second fraction: ";
    cin >> f2;

    cout << "f1 = " << f1 << ", f2 = " << f2 << endl;
    cout << "f1 + f2 = " << f1 + f2 << endl;
    cout << "f1 - f2 = " << f1 - f2 << endl;
    cout << "f1 * f2 = " << f1 * f2 << endl;
    cout << "f1 / f2 = " << f1 / f2 << endl;

    if (f1 == f2) cout << "f1 == f2\n";
    if (f1 != f2) cout << "f1 != f2\n";
    if (f1 < f2) cout << "f1 < f2\n";
    if (f1 > f2) cout << "f1 > f2\n";
    if (f1 <= f2) cout << "f1 <= f2\n";
    if (f1 >= f2) cout << "f1 >= f2\n";

    return 0;
}