#include <iostream>
using namespace std;
int main() 
{
    int len, wid, area, cir;

    cout << "Enter length and width of rectangle: ";
    cin >> len >> wid;
    area = len * wid;
    cir = 2 * (len + wid);
    cout << "Area of rectangle: " << area << endl;
    cout << "Circumference of rectangle: " << cir << endl;
    return 0;
}