#include <iostream>
#include <string>
using namespace std;

int main() {
    string id;
    cin >> id;

    bool isPalindrome = true;

    for (int i = 0; i < id.length() / 2; i++) {
        if (id[i] != id[id.length() - i - 1]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome)
        cout << "Palindrome";
    else
        cout << "Not a Palindrome";

    return 0;
}