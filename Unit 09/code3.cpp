#include <iostream>
#include <string>
using namespace std;

double getMpg(double miles, double gallons) {
   return miles / gallons;
}

double getCost(double gallons) {
   return gallons * 3.50;
}

int main() {
   double miles, gallons, mpg, cost, totalCost = 0;
   string city;
   cout << "Enter Destination city, miles travelled, and gallons used: " << endl;
   while (cin >> city >> miles >> gallons) {
       mpg = getMpg(miles, gallons);
       cost = getCost(gallons);
       totalCost += cost;
       cout << "Destination: " << city << endl;
       cout << "Miles Per Gallon: " << mpg << endl;
       cout << "Cost of Gas: " << cost << endl;
       cout << "Enter Destination city, miles travelled, and gallons used (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Total Cost of Gas: " << totalCost << endl;
   return 0;
}
