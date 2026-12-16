#include <iostream>
using namespace std;
int main()
{
    double price, tax, total;
    cout << "Enter the price of the meal: ";
    cin >> price;
    tax = price * 0.15;
    total = price + tax;
    cout << "Total cost of the meal: " << total << endl;
    cout << "Tax included: " << tax << endl;
    return 0;
}
