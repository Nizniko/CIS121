#include <iostream>
using namespace std;
int main()
{
    string name;
    double cost, warenty, total;
    cout << "Enter the name of the product: ";
    cin >> name;
    cout << "Enter the cost of the product: ";
    cin >> cost;
    if (cost > 1000)
    { warenty = 0.1 * cost;}
    else
    { warenty = 0.05 * cost;}
    total = cost + warenty;
    cout << "The cost of " << name << " is: " << cost << endl;
    cout << "The warenty cost is: " << warenty << endl;
    cout << "The total cost is: " << total << endl;
    return 0;
}
