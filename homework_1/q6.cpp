#include <iostream>
using namespace std;

int main() {
    int n;
    float sal, bon, net;

    cin >> n;

    for(int i = 1; i <= n; i++) {
        cin >> sal;
        bon = sal * 0.12;
        net = sal + bon;
        cout << bon << " " << net << endl;
    }

    return 0;
}
