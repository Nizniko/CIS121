#include <iostream>
using namespace std;
int main() {
   double miles, gallons, mpg, totalMiles = 0;
   int trips = 0;
   string city;
   cout << "Enter Destination city, miles travelled, and gallons used: ";
   while (cin >> city >> miles >> gallons) {
       mpg = miles / gallons;
       totalMiles += miles;
       trips++;
       cout << "Destination: " << city << endl;
       cout << "Miles Per Gallon: " << mpg << endl;
       cout << "Enter Destination city, miles travelled, and gallons used (or press Ctrl+Z/Ctrl+D to exit): ";
   }
   cout << "Total miles travelled: " << totalMiles << endl;
   cout << "Number of trips: " << trips << endl;
   return 0;
}

