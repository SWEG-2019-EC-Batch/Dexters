
#include <iostream>
using namespace std;

int main() {

    // PALINDROME NUMBER

    int num, rem, sum = 0, rev = 0;
    cout << "Enter a number: ";
    cin >> num;
    int orginal = num;

    if(num == 0) {
        cout << "you entered wrong number ";
    }

    // 4) GOTO STATEMENT

    ln1:
    if(num > 0 || num < 0) {
        int rem = num % 10;
        sum += rem;
        rev = (rev * 10) + rem;
        num /= 10;
    }

    if(num != 0) {
        goto ln1;
    }

    if(orginal == rev) {
        cout << "the number is parandrum" << endl;
    }
    else {
        cout << "Not a palindrome" << endl;
    }

    cout << sum << endl;
    cout << rev;

    return 0;
}
