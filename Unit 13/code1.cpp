#include <iostream>
#include <fstream>
#include <string>
using namespace std;
struct Auto {
	string make, model;
	double msrp;
};
void readData(Auto cars[]) {
	ifstream infile("auto.txt");
	for (int i = 0; i < 10; i++) {
		infile >> cars[i].make >> cars[i].model >> cars[i].msrp;
	}
	infile.close();
}
void display(Auto cars[]) {
	for (int i = 0; i < 10; i++) {
		cout << cars[i].make << " " << cars[i].model << " " << cars[i].msrp << endl;
	}
}
int main() {
	Auto cars[10] = {};
	readData(cars);
	display(cars);
	return 0;
}
