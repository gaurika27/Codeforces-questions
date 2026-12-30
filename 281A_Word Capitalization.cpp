#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;                           // read the word

    if (s[0] >= 'a' && s[0] <= 'z') {   // is the first letter lowercase?
        s[0] = s[0] - 'a' + 'A';        // convert it to uppercase
    }

    cout << s << endl;                  // print the word
    return 0;
}
