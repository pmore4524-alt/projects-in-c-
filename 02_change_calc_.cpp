#include <iostream>
using namespace std;

int main() {
    const int dollar_value = 100;
    const int quarter_value = 25;
    const int dime_value = 10;
    const int nickel_value = 5;

    int change_value;

    cout << "Enter the amount in cents: ";
    cin >> change_value;

    int dollar, quarter, dime, nickel, penny;
    int balance = change_value;

    dollar = balance / dollar_value;
    balance %= dollar_value;

    quarter = balance / quarter_value;
    balance %= quarter_value;

    dime = balance / dime_value;
    balance %= dime_value;

    nickel = balance / nickel_value;
    balance %= nickel_value;

    penny = balance;

    cout << "\nYou can provide the change as follows:\n";
    cout << "dollars : " << dollar << endl;
    cout << "quarters: " << quarter << endl;
    cout << "dimes   : " << dime << endl;
    cout << "nickels : " << nickel << endl;
    cout << "pennies : " << penny << endl;

    return 0;
}