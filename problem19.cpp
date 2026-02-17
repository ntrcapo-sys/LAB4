#include <iostream>
using namespace std;

int main() {
    double w1, p1, w2, p2;

    cout << "Enter weight and price for package 1: ";
    cin >> w1 >> p1;
    cout << "Enter weight and price for package 2: ";
    cin >> w2 >> p2;

    double unitPrice1 = p1 / w1;
    double unitPrice2 = p2 / w2;

    if (unitPrice1 < unitPrice2) {
        cout << "Package 1 has a better price" << endl;
    } else if (unitPrice2 < unitPrice1) {
        cout << "Package 2 has a better price" << endl;
    } else {
        cout << "Two packages have the same price." << endl;
    }

    return 0;
}