#include <iostream>
using namespace std;

int max_dig(int n) {
    if (n==0) {
        return 0;
    }

    int dig=n%10;
    int max=max_dig(n/10);
    if (dig>max) {
        return dig;
    }else {
        return max;
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << max_dig(n) << endl;

    return 0;
}