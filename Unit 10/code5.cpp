#include <iostream>
#include <math.h>
using namespace std;

void calcInvest(double amount, double rate5, double rate10, double& fiveYear, double& tenYear) {
   fiveYear = amount * pow(1 + rate5, 5);
   tenYear = amount * pow(1 + rate10, 10);
}

int main() {
   double amount, rate5, rate10, fiveYear, tenYear;
   cout << "Enter Amount, 5 year rate, and 10 year rate: " << endl;
   while (cin >> amount >> rate5 >> rate10) {
       calcInvest(amount, rate5, rate10, fiveYear, tenYear);
       cout << "Investment: " << amount << endl;
       cout << "Five Year Amount: " << fiveYear << endl;
       cout << "Ten Year Amount: " << tenYear << endl;
       cout << "Enter Amount, 5 year rate, and 10 year rate (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   return 0;
}
