#include<iostream>
using namespace std;
int main()
{
    //variable section
    double score;
    string ln, msg;

    //input phase
    cout<<"Enter last name: ";
    cin>>ln;
    cout<<"Enter score: ";
    cin>>score;
    msg = ln + " scored " + to_string(score);

    //output phase
    cout<<msg<<endl;

}