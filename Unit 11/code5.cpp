#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;
void studentCost(char code, double credits, double &tuition, double &fees) {
	double cost;
	if (code == 'I') {
		cost = 250;
	} else {
		cost = 500;
	}
	tuition = credits * cost;
	fees = tuition * 0.10;
}
int main() {
	string name;
	char code;
	int count = 0;
	double credits, cost, tuition, fees, totalTuition = 0, averageTuition = 0;
	ifstream infile("student.txt");
	cout << fixed << setprecision(2);
	while (infile >> name >> code >> credits) {
		studentCost(code, credits, tuition, fees);
		if (code == 'I') {
			cost = 250;
		} else {
			cost = 500;
		}
		totalTuition += tuition;
		count++;
		cout << "Last Name: " << name << endl;
		cout << "Student Code: " << code << endl;
		cout << "Cost per Credit Hour: " << cost << endl;
		cout << "Credits Taken: " << credits << endl;
		cout << "Tuition Owed: " << tuition << endl;
		cout << "Course Fees: " << fees << endl;
	}
	if (count > 0) {
		averageTuition = totalTuition / count;
	}
	cout << "Total Tuition: " << totalTuition << endl;
	cout << "Number of Students: " << count << endl;
	cout << "Average Tuition: " << averageTuition << endl;
	infile.close();
	return 0;
}
