#include <iostream>
using namespace std;
int main() {
    int quantity, total, price, tax;
    char code;
    cout << "Enter the quantity: ";
    cin >> quantity;
    cout << "Enter the status: ";
    cin >> code;
    switch (quantity/5000) {
    case 0:
        price = 30;
        break;
    case 1:
        switch (code) {
        case 'C':
            price = 20;
            break;
        case 'D':
            price = 22;
            break;  }
    case 2:
        switch (code) {
            case 'B':
                price = 12;
                break;
            case 'A':
                price = 10;
                break;
        }
    }
    total = price * quantity;
    tax = total * 0.07;
    cout << "The tax amount is " << tax << endl;
    total = total + tax;
    cout << "The total amount is " << total << endl;
    return 0;
}