#include <iostream>
using namespace std;
int main() {
    double quantity, price, total, tax, untaxed;
    string status;
    cout << "Enter the quantity: ";
    cin >> quantity;
    cout << "Enter the status: ";
    cin >> status;
    if (quantity > 10000 && status == "A")
    {price = 10;}
    else if (quantity > 10000 && status == "B")
    {price = 12;}
    else if (quantity >= 5000 && quantity <= 10000 && status == "C")
    {price = 20;}
    else if (quantity >= 5000 && quantity <= 10000 &&status == "D")
    {price = 22;}
    else if (quantity < 5000)
    {price = 30;}
    else
    {cout << "Invalid input" << endl;
    return 1;}
    untaxed = quantity * price;
    tax = untaxed * 0.07;
    total = untaxed + tax;
    cout << "Untaxed: " << untaxed << endl;
    cout << "Tax: " << tax << endl;
    cout << "Total: " << total << endl;
    return 0;
}