#include <iostream>
using namespace std;
int main()
{
    double sell, units, cost, point;
    cout << "Enter the selling price of the item: ";
    cin >> sell;
    cout << "Enter the number of units: ";
    cin >> units;
    cout << "Enter the cost of the item: ";
    cin >> cost;
    point = (units * cost) / sell;
    cout << "The break-even point is: " << point << endl;
    return 0;
}

