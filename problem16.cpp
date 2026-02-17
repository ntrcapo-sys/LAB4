#include <iostream>
using namespace std;

int main() {
    int keyDetected, brakePressed, remoteStart, temperature, emergencyOverride, fuelLevel;
    
    cin >> keyDetected >> brakePressed >> remoteStart >> temperature >> emergencyOverride >> fuelLevel;
    
    if (fuelLevel < 10) {
        cout << "ENGINE LOCKED" << endl;
    } 
    else if ((keyDetected && brakePressed) || 
             (remoteStart && temperature < 5) || 
             (emergencyOverride)) {
        cout << "ENGINE STARTS" << endl;
    } else {
        cout << "ENGINE LOCKED" << endl;
    }

    return 0;
}