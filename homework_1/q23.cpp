#include <iostream>
using namespace std;

int main() {
    int n = 8;

    for(int i = 1; i <= n; i++) {
        if(i == 1 || i == n)
            cout << "*";
        else
            cout << "*   *";
        cout << endl;
    }

    return 0;
}