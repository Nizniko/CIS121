#include <iostream>
using namespace std;
int main()
{
    string code, name;
    double Payrate, total, hours;
    cout << "Enter your Last name: ";
    cin >> name;
    cout << "Enter your job code: ";
    cin >> code;
    cout << "Enter your hours worked: ";
    cin >> hours;
    if (code == "E")
    { Payrate = 25;}
    else if (code == "J")
    { Payrate = 20;}
    else if (code == "A")
    { Payrate = 15;}
    else
    {cout << "Invalid job code" << endl;}
    total = Payrate * hours;
    cout << name << " your total pay is " << total << " At the rate of " << Payrate << endl;
    return 0;
}
