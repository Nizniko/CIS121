#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
class Membership {
private:
	string firstName, lastName, type;
	int age;
public:
	Membership() {
		firstName = "Not Entered";
		lastName = "Not Entered";
		age = 18;
		type = "Bronze";
	}
	void Member_First_Name(string name) { firstName = name; }
	string Member_First_Name() { return firstName; }
	void Member_Last_Name(string name) { lastName = name; }
	string Member_Last_Name() { return lastName; }
	void Member_Age(int a) { age = a; }
	int Member_Age() { return age; }
	void Membership_Type(string t) { type = t; }
	string Membership_Type() { return type; }
	double Membership_Cost() {
		double cost;
		if (type == "Gold") {
			cost = 1200;
		} else if (type == "Silver") {
			cost = 1000;
		} else {
			cost = 500;
		}
		if (age > 50) {
			cost = cost * 0.90;
		}
		return cost;
	}
};
int main() {
	string first, last, age, type;
	cout << fixed << setprecision(2);
	cout << "Enter first name (Ctrl+Z to stop): ";
	while (getline(cin, first)) {
		Membership member;
		cout << "Enter last name: ";
		if (!getline(cin, last)) break;
		cout << "Enter age: ";
		if (!getline(cin, age)) break;
		cout << "Enter membership type: ";
		if (!getline(cin, type)) break;
		if (first != "") member.Member_First_Name(first);
		if (last != "") member.Member_Last_Name(last);
		if (age != "") member.Member_Age(stoi(age));
		if (type == "Gold" || type == "Silver" || type == "Bronze") member.Membership_Type(type);
		cout << "First Name: " << member.Member_First_Name() << endl;
		cout << "Last Name: " << member.Member_Last_Name() << endl;
		cout << "Age: " << member.Member_Age() << endl;
		cout << "Membership Type: " << member.Membership_Type() << endl;
		cout << "Membership Cost: " << member.Membership_Cost() << endl;
		cout << "Enter first name (Ctrl+Z to stop): ";
	}
	return 0;
}
