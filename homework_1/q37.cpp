#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string username;
    cin >> username;

    bool valid = true;

    for (int i = 0; i < username.length(); i++) {
        if (!isalnum(username[i])) {
            valid = false;
            break;
        }
    }

    if (valid)
        cout << "Valid Username";
    else
        cout << "Invalid Username";

    return 0;
}