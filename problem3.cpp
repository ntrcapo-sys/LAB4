#include <iostream>
using namespace std;
#include <cmath>
int main()
{
    double a;
    cin>>a;
    if (a>0) std::cout << "Positive number" << std::endl;
    else if (a<0) cout << "Negative number";
    else cout<<"Neutral number";
    return 0;
}