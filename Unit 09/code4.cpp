#include <iostream>
#include <string>
using namespace std;

double getRate(char code) {
   double rate;
   if (code == 'L') {
       rate = 25;
   } else if (code == 'A') {
       rate = 30;
   } else if (code == 'J') {
       rate = 50;
   } else {
       rate = 0;
   }
   return rate;
}

double getGross(double hours, double rate) {
   double grossPay;
   if (hours > 40) {
       grossPay = (40 * rate) + ((hours - 40) * rate * 1.5);
   } else {
       grossPay = hours * rate;
   }
   return grossPay;
}

int main() {
   double hours, rate, grossPay, totalGross = 0;
   char code;
   string name;
   cout << "Enter Last name, job code, and hours worked: " << endl;
   while (cin >> name >> code >> hours) {
       rate = getRate(code);
       grossPay = getGross(hours, rate);
       totalGross += grossPay;
       cout << "Employee: " << name << endl;
       cout << "Gross Pay: " << grossPay << endl;
       cout << "Enter Last name, job code, and hours worked (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Total Gross Pay: " << totalGross << endl;
   return 0;
}
