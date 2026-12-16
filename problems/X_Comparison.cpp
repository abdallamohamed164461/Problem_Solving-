#include <iostream>
using namespace std;

int main() {
    string x;
    cin >> x;
    int n = x.size();
    
    if (n == 1) {
        cout << x;
        return 0;
    }
    
    string best = "";
    for (int i = 1; i < n; i++) {
        string y = x;
        sort(y.begin(), y.begin() + i);
        sort(y.begin() + i, y.end());
        if (best == "" || y < best) best = y;
    }
    cout << best;
}