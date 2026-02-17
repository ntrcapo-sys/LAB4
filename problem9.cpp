#include <iostream>
using namespace std;

int main() {
    double num;
    cout << "Enter a number: ";
    cin >> num;

    if (num == 0) {
        cout << "Zero" << endl;
    } 
    else if (num > 0) {
        cout << "Positive" << endl;
    } 
    else {
        cout << "Negative" << endl;
    }

    return 0;
}