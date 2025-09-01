#include <iostream>
using namespace std;

int main() {
    int n, og, rev = 0, digit;

    cout << "Enter a number: ";
    cin >> n;

    og = n;  // store original number

    while (n != 0) {
        digit = n % 10;         // get last digit
        rev = rev * 10 + digit; // build reverse number
        n = n / 10;             // remove last digit
    }

    if (og == rev)
        cout << og << " is a palindrome";
    else
        cout << og << " is not a palindrome";

    return 0;
}
