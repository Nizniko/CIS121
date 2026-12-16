#include <iostream>
using namespace std;
int main() {
    int part;
    double total, cost, quantity;
    cout << "Enter the part number: ";
    cin >> part;
    switch (part){
        case 10:
            if (quantity > 1000)
            {cost = 1;}
            else 
            {cost = 5;}
            break;
        case 99:
            if (quantity > 500)
            {cost = 2;}
            else 
            {cost = 6;}
            break;
        case 50:
            cost = 5;
            break;
        case 55:
            cost = 5;
            break;
        case 70:
            cost = 5;
            break;
        default:
            cout << "Invalid part number" << endl;
            return 1;
    }
    cout << "Enter the quantity: ";
    cin >> quantity;
    cout << "Cost per unit: " << cost << endl;
    cout << "The quantity is: " << quantity << endl;
    total = cost * quantity;
    cout << "The total cost is: " << total << endl;
    return 0;
}