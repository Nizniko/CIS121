#include <iostream>
using namespace std;

void calcOrder(double quantity, double price, double& total, double& tax, double& totalOrder) {
   total = quantity * price;
   tax = total * 0.07;
   totalOrder = total + tax;
}

int main() {
   double quantity, price, total, tax, totalOrder, sumTotal = 0, sumTax = 0;
   cout << "Enter Quantity and price: " << endl;
   while (cin >> quantity >> price) {
       calcOrder(quantity, price, total, tax, totalOrder);
       sumTotal += total;
       sumTax += tax;
       cout << "Total: " << total << endl;
       cout << "Tax: " << tax << endl;
       cout << "Total Order: " << totalOrder << endl;
       cout << "Enter Quantity and price (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Sum of Totals: " << sumTotal << endl;
   cout << "Sum of Tax: " << sumTax << endl;
   return 0;
}
