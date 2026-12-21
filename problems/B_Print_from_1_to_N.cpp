#include <iostream>
using namespace std;

void rec(int x, int n) {
    if (x > n) return;
    cout << x << endl;
    rec(x + 1, n);
}

int main() {
    int n;
    cin >> n;
    rec(1, n);
}