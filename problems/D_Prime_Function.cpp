#include <iostream>
using namespace std;

bool isprime(int num) {
    if (num < 2) return false;

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false;
    }

    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int x;
        cin >> x;

        cout << (isprime(x) ? "YES" : "NO") << '\n';
    }
}