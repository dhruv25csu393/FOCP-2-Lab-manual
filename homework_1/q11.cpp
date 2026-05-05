#include <iostream>
using namespace std;

int main() {
    int quantity;
    float price_per_item, total_expense;

    cin >> quantity;
    cin >> price_per_item;

    total_expense = quantity * price_per_item;

    if (quantity > 1000) {
        total_expense *= 0.9;
    }

    cout << total_expense;

    return 0;
}