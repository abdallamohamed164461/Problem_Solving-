#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n >= 0) {
        cout << n;
        return 0;
    }

    string s = to_string(n);

    string a = s.substr(0, s.size() - 1);
    string b = s.substr(0, s.size() - 2) + s.back();

    int x = stoi(a);
    int y = stoi(b);

    cout << max({n, x, y});
}