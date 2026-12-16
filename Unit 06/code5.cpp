#include <iostream>
using namespace std;
int main() {
    string code;
    double pay, hours, total;
    cout << "Enter worker code: ";
    cin >> code;
    cout << "Enter hours worked: ";
    cin >> hours;
    if (code == "L" && hours > 40)
    {pay = 50;}
    else if (code == "L" && hours <= 40)
    {pay = 40;}
    else if (code == "J" && hours > 60)
    {pay = 100;}
    else if (code == "J" && hours <= 60)
    {pay = 75;}
    else if (code == "A" && hours > 40)
    {pay = 25;}
    else if (code == "A" && hours <= 40)
    {pay = 20;}
    else
    {cout << "Invalid code entered." << endl;
    return 1;}
    total = pay * hours;
    cout << "Total pay: " << total << endl;
    return 0;
}

