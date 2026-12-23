#include <iostream>
using namespace std;
int main() {
    int n, original, rem, sum = 0, digits = 0;
    cout << "Enter a number: ";
    cin >> n;
    original = n;
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
        temp /= 10;
    }
    if (sum == original)
        cout << "Armstrong Number";
    else
        cout << "Not Armstrong Number";
    return 0;
}