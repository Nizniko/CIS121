#include <iostream>
#include <string>
using namespace std;

double getCostPerHour(char code) {
   double cost;
   if (code == 'I') {
       cost = 250;
   } else if (code == 'O') {
       cost = 550;
   } else {
       cost = 0;
   }
   return cost;
}

double getTuition(double creditHours, double costPerHour) {
   return creditHours * costPerHour;
}

int main() {
   double creditHours, costPerHour, tuition, totalTuition = 0;
   char code;
   string name;
   cout << "Enter Last name, credit hours, and district code: " << endl;
   while (cin >> name >> creditHours >> code) {
       costPerHour = getCostPerHour(code);
       tuition = getTuition(creditHours, costPerHour);
       totalTuition += tuition;
       cout << "Student: " << name << endl;
       cout << "Tuition Cost: " << tuition << endl;
       cout << "Enter Last name, credit hours, and district code (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Total Tuition: " << totalTuition << endl;
   return 0;
}
