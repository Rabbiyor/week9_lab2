#include <iostream>
using namespace std;

int prime(int n) {
    int a=n;
    if (n/prime(a-1)!=0 and a>=1) {
        return true;
    }else{
        return false;
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << prime(n) << endl;

    return 0;
}