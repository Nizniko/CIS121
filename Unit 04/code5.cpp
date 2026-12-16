#include <iostream>
using namespace std;
int main()
{
    string name;
    double dep, gross, minus, tax, incometax, pay;
    cout << "Enter your Last name: ";
    cin >> name;
    cout << "Enter your gross income: ";
    cin >> gross;
    cout << "Enter amount of dependents: ";
    cin >> dep;
    minus = dep * 12000;
    if ((gross - minus) >= 50000)
    { tax = 0.2;}
    else if ((gross - minus) < 0)
    { incometax = 100, tax = 0;}
    else
    { tax = 0.1;}

    if (tax > 0)
    {incometax = (gross - minus) * tax;}

    pay = (gross - minus) - incometax;

    cout << "results for " << name << endl;
    cout << "Gross income: " << gross << endl;
    cout << "Dependents: " << dep << endl;
    cout << "Income tax: " << incometax << endl;
    cout << "Net pay: " << pay << endl;
    return 0;
}