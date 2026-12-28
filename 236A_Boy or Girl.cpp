#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;                       // read the user name

    set<char> letters;              // stores each letter only once
    for (char c : s) {              // go through every character
        letters.insert(c);          // duplicates are ignored
    }

    if (letters.size() % 2 == 0)
        cout << "CHAT WITH HER!";
    else
        cout << "IGNORE HIM!";

    return 0;
}
