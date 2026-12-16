#include <iostream>
using namespace std;
int main()
{
    string name;
    float credits, total;

    cout << "Enter last name: ";
    cin >> name;
    cout << "Enter number of credits taken: ";
    cin >> credits;
    total = (credits * 250) + 100;
    cout << "Total cost for " << name << ": $" << total << endl;
    return 0;
}
