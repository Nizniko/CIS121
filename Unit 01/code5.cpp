#include <iostream>
using namespace std;
int main()
{
    float r1,r2;
    float s,p,d;

    cout << "Enter two real numbers: ";
    cin >> r1 >> r2;

    s=r1+r2;
    d=r1-r2;
    p=r1*r2;

    cout << "The sum is: " << s << endl;
    cout << "The difference is: " << d << endl;
    cout << "The product is: " << p << endl;
    return 0;
    
}