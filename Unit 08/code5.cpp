#include <iostream>
using namespace std;

double labFee(string dept, int course) {
   double fee;
   if (dept == "CIS" && course == 101) {
       fee = 50;
   } else if (dept == "CIS" && course == 121) {
       fee = 100;
   } else if (dept == "MAT" && course == 111) {
       fee = 25;
   } else if (dept == "MAT" && course == 112) {
       fee = 35;
   } else if (dept == "ENG" && course == 100) {
       fee = 55;
   } else {
       fee = 50;
   }
   return fee;
}

int main() {
   double fee, totalFees = 0, averageFee;
   int course, count = 0;
   string dept;
   cout << "Enter Department and course code: " << endl;
   while (cin >> dept >> course) {
       fee = labFee(dept, course);
       totalFees += fee;
       count++;
       cout << "Department: " << dept << endl;
       cout << "Course Code: " << course << endl;
       cout << "Lab Fee: " << fee << endl;
       cout << "Enter Department and course code (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   if (count > 0) {
       averageFee = totalFees / count;
       cout << "Total Lab Fees: " << totalFees << endl;
       cout << "Average Lab Fee: " << averageFee << endl;
   }
   return 0;
}


