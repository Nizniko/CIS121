#include <iostream>
using namespace std;
int main() {
   double hours, rate, pay, totalPay = 0, averagePay;
   int count = 0;
   char code;
   string name;
   cout << "Enter Last name, job code, and hours worked: ";
   while (cin >> name >> code >> hours) {
       if (code == 'L') {
           rate = 25;
       } else if (code == 'A') {
           rate = 30;
       } else if (code == 'J') {
           rate = 50;
       } else {
           rate = 0;
       }
       if (hours > 40) {
           pay = (40 * rate) + ((hours - 40) * rate * 1.5);
       } else {
           pay = hours * rate;
       }
       totalPay += pay;
       count++;
       cout << "Employee: " << name << endl;
       cout << "Job Code: " << code << endl;
       cout << "Hours Worked: " << hours << endl;
       cout << "Pay: " << pay << endl;
       cout << "Enter Last name, job code, and hours worked (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   if (count > 0) {
       averagePay = totalPay / count;
       cout << "Average Pay: " << averagePay << endl;
   }
   cout << "Number of entries: " << count << endl;
   return 0;
}


