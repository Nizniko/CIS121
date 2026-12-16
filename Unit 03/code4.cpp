#include <iostream>
using namespace std;
int main()
{
    double purchasePrice, currentPrice, percentage;
    cout << "Enter the purchase price of the stock: ";
    cin >> purchasePrice;
    cout << "Enter the current price of the stock: ";
    cin >> currentPrice;
    percentage = ((currentPrice - purchasePrice) / purchasePrice) * 100;
    cout << "The percentage change of the stock is: " << percentage << "%" << endl;
    return 0;
}
