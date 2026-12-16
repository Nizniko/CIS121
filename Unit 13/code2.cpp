#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;
struct Student {
	string firstName, lastName;
	double gpa;
};
void display(vector<Student> students) {
	for (Student student : students) {
		cout << student.firstName << " " << student.lastName << " " << student.gpa << endl;
	}
}
int main() {
	vector<Student> students;
	Student student;
	ifstream infile("student.txt");
	while (infile >> student.firstName >> student.lastName >> student.gpa) {
		students.push_back(student);
	}
	infile.close();
	display(students);
	return 0;
}
