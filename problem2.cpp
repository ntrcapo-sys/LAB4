#include <iostream>
using namespace std;
#include <cmath>
int main()
{
    double x1,x2,x3,m,var;
    cin>>x1>>x2>>x3;
    m = (x1+x2+x3) / 3;
    var = (pow((x1-m),2) + pow( (x2-m) ,2 ) + pow((x3-m),2 ))/3;
    std::cout << var << std::endl;
    return 0;
}