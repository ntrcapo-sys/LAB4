#include <iostream>
using namespace std;
#include <cmath>
int main()
{
    int a,b;
    cin>>a>>b;
    if (a>b) {
        cout << "Largest number is "<< a << endl;
    }
    else if (b>a) {
        cout << "Largest number is "<< b << endl;
    }
    else { 
        cout << "They are equal " << endl;
    }
    return 0;
}