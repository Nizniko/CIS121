#include <iostream>
using namespace std;
int main()
{
    string name;
    int n1, n2, total;
    cout << "Enter your last name: ";
    cin >> name;
    cout << "Enter your work hours for the week: ";
    cin >> n1;
    cout << "Enter your hourly wage: ";
    cin >> n2;
    total = n1 * n2;
    cout << name << "! Your gross income for the week is: $" << total << endl;
    return 0;
}