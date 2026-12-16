#include <iostream>
using namespace std;
int main() {
   double creditHours, rate, tuition, totalTuition = 0, totalHours = 0;
   int count = 0;
   char code;
   string name;
   cout << "Enter Last name, credit hours, and district code: ";
   while (cin >> name >> creditHours >> code) {
       if (code == 'I') {
           rate = 250;
       } else if (code == 'O') {
           rate = 550;
       } else {
           rate = 0;
       }
       tuition = creditHours * rate;
       totalTuition += tuition;
       totalHours += creditHours;
       count++;
       cout << "Student: " << name << endl;
       cout << "Tuition Owed: " << tuition << endl;
       cout << "Enter Last name, credit hours, and district code (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Total Tuition: " << totalTuition << endl;
   cout << "Total Credit Hours: " << totalHours << endl;
   cout << "Number of students: " << count << endl;
   return 0;
}

