#include <iostream>
using namespace std;

int sum(int n) {
    if (n==2) {
        return 2;
    }else if (n%2!=0) {
        return n-1+sum(n-3);
    }else{
        return n+sum(n-2);
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << sum(n) << endl;

    return 0;
}