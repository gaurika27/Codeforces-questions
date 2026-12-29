#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    string digits = "";
    for (char c : s) {              // look at each character
        if (c != '+') digits += c;  // keep it only if it's a digit
    }

    sort(digits.begin(), digits.end());

    for (int i = 0; i < (int)digits.size(); i++) {
        if (i > 0) cout << '+';     // a plus before every digit except the first
        cout << digits[i];
    }
    cout << endl;
}
