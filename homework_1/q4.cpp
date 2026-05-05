#include <iostream>
using namespace std;

int main() {
    int it, q;
    float p, amt, fin;

    cin >> it >> q >> p;

    amt = q * p;
    fin = amt - (amt * 0.2);

    cout << fin;
    return 0;
}
