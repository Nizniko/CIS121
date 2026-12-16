#include <iostream>
using namespace std;

double tuitionCalc(double credits) {
   return credits * 250;
}

int main() {
   double credits, tuition, totalTuition = 0;
   int count = 0;
   string name;
   cout << "Enter Last name and credits taken: " << endl;
   while (cin >> name >> credits) {
       tuition = tuitionCalc(credits);
       totalTuition += tuition;
       count++;
       cout << "Student: " << name << endl;
       cout << "Credits Taken: " << credits << endl;
       cout << "Tuition Owed: " << tuition << endl;
       cout << "Enter Last name and credits taken (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Total Tuition: " << totalTuition << endl;
   cout << "Number of Students: " << count << endl;
   return 0;
}


