#include <iostream>
using namespace std;
int main()
{
    double price = 0, total, units;
    string name;
    cout << "Enter the name of the item: ";
    cin >> name;
    if (name == "A")
        { price = 10; }
    else if (name == "B")
        { price = 20; }
    else
        { cout << "Invalid item name." << endl; }
    cout << "Enter the number of units: ";
    cin >> units;
    total = price * units;
    cout << "The chosen units are: " << name << endl;
    cout << "Price per unit is: " << price << endl;
    cout << "The total cost is: " << total << endl;
}