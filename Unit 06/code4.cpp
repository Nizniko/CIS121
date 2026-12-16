#include <iostream>
using namespace std;
int main() {
    double cost;
    string code, day;
    cout << "Enter the equipment code: ";
    cin >> code;
    cout << "Enter Half Day or Full Day (H/F): ";
    cin >> day;
    if (code == "A" && day == "F")
    {cost = 10;}
    else if (code == "A" && day == "H")
    {cost = 15;}
    else if (code == "B" && day == "F")
    {cost = 20;}
    else if (code == "B" && day == "H")
    {cost = 35;}
    else if (code == "C" && day == "F")
    {cost = 40;}
    else if (code == "C" && day == "H")
    {cost = 45;}
    else
    {cost = 50;}
    cout << "Cost: " << cost << endl;
}