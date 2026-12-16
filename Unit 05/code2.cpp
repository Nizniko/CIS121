#include <iostream>
using namespace std;
int main()
{
    double LBS, ppp, total;
    cout << "Enter the weight in pounds: ";
    cin >> LBS;
    if (LBS > 100)
    { ppp = 0.10;}
    else if (LBS >= 50)
    { ppp = 0.25;}
    else
    { ppp = 0.50;}
    total = LBS * ppp;
    cout << "The price per pound is: " << ppp << endl;
    cout << "The total price is: " << total << endl;
    return 0;
}