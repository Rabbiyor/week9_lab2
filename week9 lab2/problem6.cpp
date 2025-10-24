#include <iostream>
using namespace std;

int num_Digit(int n) {
    int digits;
    digits = 1;
    if (n == 0) {
        return 0;
    }
    return digits+num_Digit(n / 10);
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Number of digits: " << num_Digit(num) << endl;

    return 0;
}