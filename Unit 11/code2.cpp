#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;
double extendedPrice(int quantity, double price) {
	double extended;
	extended = quantity * price;
	return extended;
}
int main() {
	string item;
	int quantity;
	double price, extended, total = 0, tax, receipt;
	ifstream infile("grocery.txt");
	cout << fixed << setprecision(2);
	while (infile >> item >> quantity >> price) {
		extended = extendedPrice(quantity, price);
		total += extended;
		cout << "Item: " << item << endl;
		cout << "Quantity: " << quantity << endl;
		cout << "Cost per Item: " << price << endl;
		cout << "Extended Price: " << extended << endl;
	}
	tax = total * 0.07;
	receipt = total + tax;
	cout << "Total Extended Price: " << total << endl;
	cout << "Tax: " << tax << endl;
	cout << "Total Receipt: " << receipt << endl;
	infile.close();
	return 0;
}
