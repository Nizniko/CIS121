#include <iostream>
using namespace std;
int main()
{
    double score1, score2, score1total, score2total, total;
    cout << "Enter Exam scores: ";
    cin >> score1 >> score2;
    score1total = score1 * 0.6;
    score2total = score2 * 0.4;
    total = score1total + score2total;
    cout << "Total score: " << total << endl;
    return 0;
}
