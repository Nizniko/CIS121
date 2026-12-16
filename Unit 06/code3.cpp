#include <iostream>
using namespace std;
int main() {
    string location;
    double quantity, price, total;
    cout << "Enter the location of your prefered seating: ";
    cin >> location;
    cout << "Enter the amount of tickets you would like: ";
    cin >> quantity;
    if (location == "H" || quantity > 25)
    {price = 30;}
    else if (location == "L" || quantity > 10)
    {price = 40;}
    else
    {price = 50;}
    total = quantity * price;
    cout << "Price per ticket: " << price << endl;
    cout << "Total amount of tickets: " << quantity << endl;
    cout << "Total cost: " << total << endl;
    return 0;
}