#include <iostream>
using namespace std;
int main()
{
    string name, grade;
    double score;
    cout << "Enter your Last name: ";
    cin >> name;
    cout << "Enter your score: ";
    cin >> score;
    if (score >= 90)
    { grade = "A";}
    else if (score >= 80)
    {grade = "B";}
    else if (score >= 70)
    {grade = "C";}
    else if (score >= 60)
    {grade = "D";}
    else
    {grade = "F";}
    cout << name << "'s letter grade is " << grade << endl;
    return 0;
}
