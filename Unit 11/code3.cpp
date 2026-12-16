#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;
double milesPerGallon(double gallons, double miles) {
	double mpg;
	mpg = miles / gallons;
	return mpg;
}
int main() {
	double gallons, miles, mpg, totalGallons = 0, totalMiles = 0;
	ifstream infile("trips.txt");
	cout << fixed << setprecision(2);
	while (infile >> gallons >> miles) {
		mpg = milesPerGallon(gallons, miles);
		totalGallons += gallons;
		totalMiles += miles;
		cout << "Gallons: " << gallons << endl;
		cout << "Miles: " << miles << endl;
		cout << "MPG: " << mpg << endl;
	}

	cout << "Total Gallons: " << totalGallons << endl;
	cout << "Total Miles: " << totalMiles << endl;
	infile.close();
	return 0;
}
