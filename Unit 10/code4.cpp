#include <iostream>
using namespace std;

void calcWidgets(int widgets, double& cost, double& extended, double& tax, double& totalOrder) {
   if (widgets >= 10000) {
       cost = 4.00;
   } else if (widgets >= 5000) {
       cost = 5.00;
   } else {
       cost = 10.00;
   }
   extended = widgets * cost;
   tax = extended * 0.07;
   totalOrder = extended + tax;
}

int main() {
   double cost, extended, tax, totalOrder, sumTotal = 0;
   int widgets;
   cout << "Enter Number of widgets: " << endl;
   while (cin >> widgets) {
       calcWidgets(widgets, cost, extended, tax, totalOrder);
       sumTotal += totalOrder;
       cout << "Widgets: " << widgets << endl;
       cout << "Cost Per Widget: " << cost << endl;
       cout << "Extended Price: " << extended << endl;
       cout << "Sales Tax: " << tax << endl;
       cout << "Total Order: " << totalOrder << endl;
       cout << "Enter Number of widgets (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Sum of Total Orders: " << sumTotal << endl;
   return 0;
}
