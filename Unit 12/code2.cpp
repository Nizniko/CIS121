#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void readData(string city[], int population[]) {
	ifstream infile("city.txt");
	for (int i = 0; i < 8; i++) {
		infile >> city[i] >> population[i];
	}
	infile.close();
}
void display(string city[], int population[]) {
	for (int i = 0; i < 8; i++) {
		cout << city[i] << " " << population[i] << endl;
	}
}
int main() {
	string city[8], name;
	int population[8] = {};
	bool found;
	readData(city, population);
	display(city, population);
	cout << "Enter city name, ctl+z to stop: ";
	while (cin >> name) {
		found = false;
		for (int i = 0; i < 8; i++) {
			if (city[i] == name) {
				cout << city[i] << " has a population of " << population[i] << endl;
				found = true;
				break;
			}
		}
		if (!found) {
			cout << name << " not found" << endl;
		}
		cout << "Enter city name, ctl+z to stop: ";
	}
	cout << "Goodbye. Have a nice day." << endl;
	return 0;
}
