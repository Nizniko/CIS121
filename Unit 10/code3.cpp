#include <iostream>
#include <string>
using namespace std;

void calcTuition(double creditHours, double aid, double& tuition, double& tuitionOwed) {
   tuition = creditHours * 250;
   tuitionOwed = tuition - aid;
}

int main() {
   double creditHours, aid, tuition, tuitionOwed, totalOwed = 0, averageOwed;
   int count = 0;
   string name;
   cout << "Enter Last name, credit hours, and financial aid: " << endl;
   while (cin >> name >> creditHours >> aid) {
       calcTuition(creditHours, aid, tuition, tuitionOwed);
       totalOwed += tuitionOwed;
       count++;
       cout << "Student: " << name << endl;
       cout << "Tuition: " << tuition << endl;
       cout << "Tuition Owed: " << tuitionOwed << endl;
       cout << "Enter Last name, credit hours, and financial aid (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   if (count > 0) {
       averageOwed = totalOwed / count;
       cout << "Total Owed: " << totalOwed << endl;
       cout << "Number of Entries: " << count << endl;
       cout << "Average Owed: " << averageOwed << endl;
   }
   return 0;
}
