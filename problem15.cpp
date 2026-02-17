#include <iostream>
using namespace std;

int main() {
    double speed1, speed2, speed3, monthlyPayment, outstandingBalance;
    int loyaltyYears;

    cin >> speed1 >> speed2 >> speed3 >> monthlyPayment >> loyaltyYears >> outstandingBalance;

    double avgSpeed = (speed1 + speed2 + speed3) / 3.0;
    if (avgSpeed >= 100 && (monthlyPayment >= 50 || loyaltyYears >= 3) && outstandingBalance <= 0) {
        cout << "UPGRADE" << endl;
    } else {
        cout << "NO UPGRADE" << endl;
    }

    return 0;
}