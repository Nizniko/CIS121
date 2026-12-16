#include <iostream>
using namespace std;

double getPrice(char code) {
   double price;
   if (code == 'W') {
       price = 10;
   } else if (code == 'C') {
       price = 15;
   } else if (code == 'G') {
       price = 20;
   } else {
       price = 0;
   }
   return price;
}

double getShipping(char code) {
   double shipping;
   if (code == 'W') {
       shipping = 2;
   } else if (code == 'C') {
       shipping = 5;
   } else if (code == 'G') {
       shipping = 7;
   } else {
       shipping = 0;
   }
   return shipping;
}

int main() {
   double quantity, price, shipping, extended, total, grandTotal = 0;
   char code;
   cout << "Enter Product code and quantity: " << endl;
   while (cin >> code >> quantity) {
       price = getPrice(code);
       shipping = getShipping(code);
       extended = quantity * price;
       total = extended + shipping;
       grandTotal += total;
       cout << "Product Code: " << code << endl;
       cout << "Unit Price: " << price << endl;
       cout << "Shipping: " << shipping << endl;
       cout << "Extended Price: " << extended << endl;
       cout << "Total: " << total << endl;
       cout << "Enter Product code and quantity (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Total of All Orders: " << grandTotal << endl;
   return 0;
}


