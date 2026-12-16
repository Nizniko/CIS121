#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;
void display(string first[], string last[], double salary[]) {
	for (int i = 0; i < 10; i++) {
		cout << first[i] << " " << last[i] << " " << salary[i] << endl;
	}
}
void search(string first[], string last[], double salary[], string name) {
	bool found = false;
	for (int i = 0; i < 10; i++) {
		if (last[i] == name) {
			cout << first[i] << " " << last[i] << " " << salary[i] << endl;
			found = true;
		}
	}
	if (!found) {
		cout << name << " not found" << endl;
	}
}
int main() {
	string first[10], last[10], name;
	double salary[10] = {};
	ifstream infile("Empldata.txt");
	for (int i = 0; i < 10; i++) {
		infile >> first[i] >> last[i] >> salary[i];
	}
	infile.close();
	cout << fixed << setprecision(2);
	display(first, last, salary);
	cout << "Enter last name, ctl+z to stop: ";
	while (cin >> name) {
		search(first, last, salary, name);
		cout << "Enter last name, ctl+z to stop: ";
	}
	return 0;
}
