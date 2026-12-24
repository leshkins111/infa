#include <iostream>
#include "computations.h"

using namespace std;

int main() {
    double x, y;
    cout << "X: ";
    if (!(cin >> x)) {
        cout << "Error X" << endl;
        return 1;
    }
    cout << "Y: ";
    if (!(cin >> y)) {
        cout << "Error Y" << endl;
        return 1;
    }

    try {
        double r = computeR(x, y);
        double s = computeS(x);
        double mx = computeMax(r, s);

        cout << "R=" << r << endl;
        cout << "S=" << s << endl;
        cout << "Max: " << mx << endl;
    }
    catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}