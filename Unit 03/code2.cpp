#include <iostream>
using namespace std;
int main()
{
    string name;
    double stock, amount, total;
    cout << "Enter your stock: ";
    cin >> name;
    cout << "Enter the amount: ";
    cin >> amount;
    cout << "Enter the stock price: ";
    cin >> stock;
    total = stock * amount;
    cout << "Total value of stock in your portfolio: " << total << endl;
    return 0;
}