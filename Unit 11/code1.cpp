#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;
void autoCost(double msrp, double price, double &savings, double &tax) {
	savings = msrp - price;
	tax = price * 0.07;
}
int main() {
	string make, model;
	double msrp, price, savings, tax, totalSavings = 0;
	ifstream infile("auto.txt");
	cout << fixed << setprecision(2);
	while (infile >> make >> model >> msrp >> price) {
		autoCost(msrp, price, savings, tax);
		totalSavings += savings;
		cout << "Make: " << make << endl;
		cout << "Model: " << model << endl;
		cout << "MSRP: " << msrp << endl;
		cout << "Sales Price: " << price << endl;
		cout << "Savings: " << savings << endl;
		cout << "Sales Tax: " << tax << endl;
	}

	cout << "Total Savings: " << totalSavings << endl;
	infile.close();
	return 0;
}
