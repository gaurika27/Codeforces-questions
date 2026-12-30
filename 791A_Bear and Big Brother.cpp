#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int years = 0;
    while (a <= b) {   // Limak is not strictly heavier yet
        a = a * 3;
        b = b * 2;
        years++;
    }

    cout << years << endl;
    return 0;
}
