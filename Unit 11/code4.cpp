#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;
double biWeeklyPay(double salary) {
	double pay;
	pay = salary / 26;
	return pay;
}
int main() {
	string name;
	int count = 0;
	double salary, pay, totalSalary = 0, averageSalary = 0;
	ifstream infile("empl.txt");
	cout << fixed << setprecision(2);
	while (infile >> name >> salary) {
		pay = biWeeklyPay(salary);
		totalSalary += salary;
		count++;
		cout << "Last Name: " << name << endl;
		cout << "Annual Salary: " << salary << endl;
		cout << "Bi-weekly Salary: " << pay << endl;
	}
	if (count > 0) {
		averageSalary = totalSalary / count;
	}
	cout << "Total Annual Salary: " << totalSalary << endl;
	cout << "Number of Employees: " << count << endl;
	cout << "Average Annual Salary: " << averageSalary << endl;
	infile.close();
	return 0;
}
