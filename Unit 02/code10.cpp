#include <iostream>
using namespace std;
int main()
{
    float discount, price, total;
    cout << "Enter price of item: ";
    cin >> price;
    cout << "Enter discount rate %";
    cin >> discount;
    discount = discount / 100;
    total = price - (price * discount);
    cout << "Total price after discount: " << total << endl;
    return 0;
    
}