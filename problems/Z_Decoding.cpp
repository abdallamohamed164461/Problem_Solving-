#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    string s, ans;
    cin >> n >> s;

    for (int i = 0; i < n; i++) {
        if (i % 2 == n % 2)
            ans = s[i] + ans;
        else
            ans += s[i];
    }
    cout << ans;
}