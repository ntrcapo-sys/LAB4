#include <iostream>
using namespace std;

int main() {
    int a,b,c,sum;
    cin>> a >> b >> c;
    sum = a+b+c;
    if (sum == 180 && a>0 && b>0 && c>0) cout << "The triangle is valid" << endl;
    else cout << "The triangle is not valid";

    return 0;
}