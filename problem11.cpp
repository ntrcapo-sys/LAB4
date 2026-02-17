#include <iostream>
using namespace std;

int main() {
    char s;
    cout << "Enter light color (g, y, r): ";
    cin >> s;

    if (s == 'g') {
        cout << "Go!" << endl;
    } 
    else if (s == 'y') {
        cout << "Get ready!" << endl;
    } 
    else if (s == 'r') {
        cout << "Stop" << endl;
    } 
    else {
        cout << "Invalid input" << endl;
    }

    return 0;
}