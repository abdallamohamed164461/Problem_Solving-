#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        long long x = 1;   
        bool ok = true;

        for (int i = s.size() - 1; i >= 0; i--) {
            if (s[i] == 'S') {
                x = 2 * x + 1;     
            } else {
                if (x == 1){     
                    ok = false;
                    break;
                }
            x = x + 1;        
        }
        }
        if (ok) cout << x << "\n";
        else cout << -1 << "\n";
    }
}