#include <iostream>
using namespace std;

double getTotal(double quantity, double price) {
   return quantity * price;
}

double getDiscountTotal(double total) {
   double rate, discountAmt;
   if (total > 10000) {
       rate = 0.10;
   } else {
       rate = 0.05;
   }
   discountAmt = total * rate;
   return total - discountAmt;
}

int main() {
   double quantity, price, total, discountTotal, sumTotal = 0, sumDiscountTotal = 0;
   cout << "Enter Quantity and price: " << endl;
   while (cin >> quantity >> price) {
       total = getTotal(quantity, price);
       discountTotal = getDiscountTotal(total);
       sumTotal += total;
       sumDiscountTotal += discountTotal;
       cout << "Total: " << total << endl;
       cout << "Discount Total: " << discountTotal << endl;
       cout << "Enter Quantity and price (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Sum of Totals: " << sumTotal << endl;
   cout << "Sum of Discount Totals: " << sumDiscountTotal << endl;
   return 0;
}
