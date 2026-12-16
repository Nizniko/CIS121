#include <iostream>
using namespace std;

void calcPostage(double weight, int zip, double& postage, double& areaCharge, double& weightCharge) {
   double weightRate;
   if (zip == 60171) {
       areaCharge = 2.00;
   } else if (zip == 60172) {
       areaCharge = 2.50;
   } else if (zip == 60635) {
       areaCharge = 3.00;
   } else {
       areaCharge = 5.00;
   }
   if (weight > 100) {
       weightRate = 0.02;
   } else if (weight > 50) {
       weightRate = 0.03;
   } else {
       weightRate = 0.05;
   }
   weightCharge = weight * weightRate;
   postage = areaCharge + weightCharge;
}

int main() {
   double weight, postage, areaCharge, weightCharge;
   int zip, count = 0;
   cout << "Enter Weight and zip code: " << endl;
   while (cin >> weight >> zip) {
       calcPostage(weight, zip, postage, areaCharge, weightCharge);
       count++;
       cout << "Area Charge: " << areaCharge << endl;
       cout << "Weight Charge: " << weightCharge << endl;
       cout << "Postage: " << postage << endl;
       cout << "Enter Weight and zip code (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Number of Entries: " << count << endl;
   return 0;
}
