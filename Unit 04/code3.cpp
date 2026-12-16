#include <iostream>
using namespace std;
int main()
{
    double book, price, total, charge;
    cout << "Enter the number of books: ";
    cin >> book;
    cout << "Enter the price of each book: ";
    cin >> price;
    total = book * price;
    if (total > 50)
    { charge = 0; }
    else
    { charge = 25;} 
    total = total + charge;
    cout << "The total cost is: " << total << endl;
    cout << "The shipping charge included is: " << charge << endl;
    return 0;
}