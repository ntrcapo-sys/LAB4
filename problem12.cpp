#include <iostream>
using namespace std;

int main() {
    int grade;
    cin >> grade;
    switch (grade) {
        case 10: 
        case 90 ... 100:
            cout << "A" << endl;
            break;
        case 80 ... 89:
            cout << "B" << endl;
            break;
        case 70 ... 79:
            cout << "C" << endl;
            break;
        case 60 .. 69:
            cout << "D" << endl;
            break;
        default: 
            cout << "F" << endl;
            break;
    }

    return 0;
}