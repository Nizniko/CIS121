#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void readData(string first[], string last[], double gpa[]) {
	ifstream infile("student.txt");
	for (int i = 0; i < 10; i++) {
		infile >> first[i] >> last[i] >> gpa[i];
	}
	infile.close();
}
void display(string first[], string last[], double gpa[]) {
	for (int i = 0; i < 10; i++) {
		cout << first[i] << " " << last[i] << " " << gpa[i] << endl;
	}
}
void reverseDisplay(string first[], string last[], double gpa[]) {
	for (int i = 9; i >= 0; i--) {
		cout << first[i] << " " << last[i] << " " << gpa[i] << endl;
	}
}
int main() {
	string first[10], last[10];
	double gpa[10] = {};
	readData(first, last, gpa);
	display(first, last, gpa);
	cout << "Reverse Order:" << endl;
	reverseDisplay(first, last, gpa);
	return 0;
}
