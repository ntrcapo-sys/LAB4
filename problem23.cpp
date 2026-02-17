#include <iostream>
using namespace std;

int main() {
    double gpa;
    cin >> gpa;
    int gradeCheck = (int)(gpa * 10);

    switch (gradeCheck) {
        case 40 ... 45: 
            cout << "You got 80% scholarship" << endl;
            break;
        case 35 ... 39: 
            cout << "You got 60% scholarship" << endl;
            break;
        case 30 ... 34: 
            cout << "You got 50% scholarship" << endl;
            break;
        default:
            cout << "No scholarship" << endl;
    }
    
    return 0;
}