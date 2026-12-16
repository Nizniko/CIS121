#include <iostream>
using namespace std;
int main() {
    double quantity, price, discount, total;
    cout << "Enter Quantity and price: ";
    while (cin >> quantity >> price) {
        if (quantity > 1000) {
            discount = 0.1;
        } else {
            discount = 0;
        }
        total = quantity * price * (1 - discount);
        cout << "Total Quantity: " << quantity << endl;
        cout << "Gross Price: " << price << endl;
        cout << "Discount: " << discount * 100 << "%" << endl;
        cout << "Discounted Cost: " << total << endl;

        cout << "Enter Quantity and price (or press Ctrl+Z/Ctrl+D to exit): ";
    }
return 0;
}   