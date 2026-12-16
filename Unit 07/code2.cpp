#include <iostream>
using namespace std;
int main() {
    double hits, atbats, average, count;
    string name;
    cout << "Enter Last name, hits, and at bats: ";
    while (cin >> name >> hits >> atbats) {
        average = hits/atbats;
        count++;
        cout << "Player: " << name << endl;
        cout << "Batting Average: " << average << endl;
        cout << "Enter Last name, hits, and at bats (or press Ctrl+Z/Ctrl+D to exit): " << endl;

    }   
    cout << "Total number of players: " << count << endl;
    return 0;
}