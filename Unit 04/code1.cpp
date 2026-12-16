#include <iostream>
using namespace std;
int main()
{
    double quantity, cost, total;
    cout << "Enter the quantity of items: ";
    cin >> quantity;
    if (quantity >= 1000)
    {
        cost = 3;
    }
    else
    { cost = 5;}
    total = ((quantity * cost) * 0.07) + (quantity * cost);
    cout << "The total cost is: " << total << endl;
    return 0;
}