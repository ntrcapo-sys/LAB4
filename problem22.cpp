#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;
    double distance = sqrt(pow(x, 2) + pow(y, 2));

    if (distance <= 10) {
        cout << "Point (" << x << "," << y << ") is in circle" << endl;
    } else {
        cout << "Point (" << x << "," << y << ") is not in circle" << endl;
    }

    return 0;
}