#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a three-digit integer: ";
    cin >> num;

    int digit1 = num / 100;   
    int digit3 = num % 10;

    if (digit1 == digit3) {
        cout << num << " is a palindrome" << endl;
    } else {
        cout << num << " is not a palindrome" << endl;
    }

    return 0;
}