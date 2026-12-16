#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
class Computer {
private:
	string make, model, cpu, ram, drive, type;
public:
	Computer() {
		make = "Lenovo";
		model = "LE100A";
		cpu = "Intel";
		ram = "32GB";
		drive = "HD";
		type = "Laptop";
	}
	void Computer_Make(string m) { make = m; }
	string Computer_Make() { return make; }
	void Computer_Model(string m) { model = m; }
	string Computer_Model() { return model; }
	void Computer_CPU(string c) { cpu = c; }
	string Computer_CPU() { return cpu; }
	void Computer_RAM(string r) { ram = r; }
	string Computer_RAM() { return ram; }
	void Computer_Hard_Drive(string d) { drive = d; }
	string Computer_Hard_Drive() { return drive; }
	void Computer_Type(string t) { type = t; }
	string Computer_Type() { return type; }
	double Computer_Cost() {
		double cost = 0;
		if (make == "Lenovo") {
			cost += 1200;
		} else if (make == "HP") {
			cost += 1000;
		} else if (make == "Apple") {
			cost += 2000;
		}
		if (cpu == "Intel") cost += 200;
		if (ram == "16GB") cost += 300;
		else if (ram == "32GB") cost += 500;
		if (drive == "SSD") cost += 500;
		if (type == "Laptop") cost += 300;
		else if (type == "Tablet") cost -= 200;
		return cost;
	}
};
int main() {
	string make, model, cpu, ram, drive, type;
	cout << fixed << setprecision(2);
	cout << "Enter computer make (Ctrl+Z to stop): ";
	while (getline(cin, make)) {
		Computer computer;
		cout << "Enter model: ";
		if (!getline(cin, model)) break;
		cout << "Enter CPU: ";
		if (!getline(cin, cpu)) break;
		cout << "Enter RAM: ";
		if (!getline(cin, ram)) break;
		cout << "Enter hard drive: ";
		if (!getline(cin, drive)) break;
		cout << "Enter computer type: ";
		if (!getline(cin, type)) break;
		if (make == "Lenovo" || make == "HP" || make == "Apple") computer.Computer_Make(make);
		if (model != "") computer.Computer_Model(model);
		if (cpu == "Intel" || cpu == "AMD") computer.Computer_CPU(cpu);
		if (ram == "8GB" || ram == "16GB" || ram == "32GB") computer.Computer_RAM(ram);
		if (drive == "SSD" || drive == "HD") computer.Computer_Hard_Drive(drive);
		if (type == "Laptop" || type == "Notebook" || type == "Tablet" || type == "Desktop") computer.Computer_Type(type);
		cout << "Make: " << computer.Computer_Make() << endl;
		cout << "Model: " << computer.Computer_Model() << endl;
		cout << "CPU: " << computer.Computer_CPU() << endl;
		cout << "RAM: " << computer.Computer_RAM() << endl;
		cout << "Hard Drive: " << computer.Computer_Hard_Drive() << endl;
		cout << "Type: " << computer.Computer_Type() << endl;
		cout << "Computer Cost: " << computer.Computer_Cost() << endl;
		cout << "Enter computer make (Ctrl+Z to stop): ";
	}
	return 0;
}
