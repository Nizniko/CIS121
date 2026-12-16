#include <iostream>
#include <string>
using namespace std;

double battingAvg(double hits, double atbats) {
   return hits / atbats;
}

int main() {
   double hits, atbats, average;
   int count = 0;
   string name;
   cout << "Enter Last name, hits, and at bats: " << endl;
   while (cin >> name >> hits >> atbats) {
       average = battingAvg(hits, atbats);
       count++;
       cout << "Player: " << name << endl;
       cout << "Batting Average: " << average << endl;
       cout << "Enter Last name, hits, and at bats (or press Ctrl+Z/Ctrl+D to exit): " << endl;
   }
   cout << "Total number of players: " << count << endl;
   return 0;
}
