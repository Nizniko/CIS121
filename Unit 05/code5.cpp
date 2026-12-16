#include <iostream>
using namespace std;
int main()
{
    double weight, rpp, total;
    cout << "Enter the weight: ";
    cin >> weight;
    if (weight > 100)
    { rpp = 0.5;}
    else if (weight >= 30)
    { rpp = 0.25;}
    else if (weight >= 20)
    { rpp = 0.20;}
    else if (weight > 0)
    { rpp = 0.10;}
    else
    {cout << "Invalid weight entered." << endl;}
    total = weight * rpp;
    cout << "The total cost is: " << total << endl;
    cout << "The rate per pound is: " << rpp << endl;
    return 0;
}