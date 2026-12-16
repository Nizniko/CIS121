#include<iostream>
using namespace std;
int main()
{
    //define variables
    string fname, lname, msg;

    //input phase
    cout<<"Enter your first name: ";
    cin>> fname;
    cout<<"Enter your last name: ";
    cin>>lname;

    //processing phase
    msg = "Hello " + fname;
    
    //output phase
    cout<<msg<<endl;

    return 0;
    
}