#include <iostream>
using namespace std;

int main() {
    float temp;
    int choice;
    cin >> choice >> temp;

    if (choice == 1)
        cout << (temp - 32) * 5 / 9;
    else
        cout << (temp * 9 / 5) + 32;

    return 0;
}
