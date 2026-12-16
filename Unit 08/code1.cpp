#include <iostream>
using namespace std;

double mpgCalc(double miles, double gallons) {
   return miles / gallons;
}

int main() {
   double miles, gallons, mpg, totalMiles = 0;
   int trips = 0;
   string city;
   cout << "Enter Destination, Miles, and Gallons: " << endl;
   while (cin >> city >> miles >> gallons) {
       mpg = mpgCalc(miles, gallons);
       totalMiles += miles;
       trips++;
       cout << "Destination: " << city << endl;
       cout << "Miles Per Gallon: " << mpg << endl;
       cout << "Enter Destination, Miles, and Gallons (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Total Miles: " << totalMiles << endl;
   cout << "Number of Trips: " << trips << endl;
   return 0;
}


