#include <iostream>
#include <cmath> 
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c;

    double discriminant = b*b - 4*a*c;

    if (discriminant > 0) {
        double x1 = (-b + sqrt(discriminant)) / (2*a);
        double x2 = (-b - sqrt(discriminant)) / (2*a);
        cout << "x1=" << x1 << endl;
        cout << "x2=" << x2 << endl;
    } else if (discriminant == 0) {
        double x1 = -b / (2*a);
        cout << "x1=" << x1 << endl;
        cout << "x2=" << x1 << endl;
    } else {
        cout << "No real roots" << endl;
    }

    return 0;
}