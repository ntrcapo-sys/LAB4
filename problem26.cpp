#include <iostream>
using namespace std;

int main() {
    double w;
    cin >> w;

    if (w <= 0) {
        cout << "Invalid input" << endl;
    } else if (w > 20) {
        cout << "The package cannot be shipped." << endl;
    } else if (w > 10) {
        cout << "10500" << endl;
    } else if (w > 3) {
        cout << "8500" << endl;
    } else if (w > 1) {
        cout << "5500" << endl;
    } else { // 0 < w <= 1
        cout << "3500" << endl;
    }

    return 0;
}