#include <iostream>
using namespace std;
int main()
{
    double salary, taxrate, taxamount;
    cout << "Enter your salary: ";
    cin >> salary;
    if (salary > 100000)
    { taxrate = 0.4;}
    else if (salary >= 50000)
    { taxrate = 0.35;}
    else
    { taxrate = 0.25;}
    taxamount = salary * taxrate;
    cout << "Your salary is " << salary << endl;
    cout << "Your tax rate is " << taxrate << endl;
    cout << "Your tax amount is " << taxamount << endl;
    return 0;
}

