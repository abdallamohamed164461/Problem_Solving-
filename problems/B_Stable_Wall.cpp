#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool compare(const string &a, const string &b) {
    return count(a.begin(), a.end(), '#') < count(b.begin(), b.end(), '#');
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        string v[100];
        for (int i = 0; i < n; i++)
            cin >> v[i];

        sort(v, v + n, compare);

        bool stable = true;
        for (int i = 0; i + 1 < n; i++)
            for (int j = 0; j < m; j++)
                if (v[i][j] == '#' && v[i + 1][j] == '.')
                    stable = false;

        
        if(stable){
            cout << "YES" << "\n";
        }else cout << "NO" << "\n" ;
    }
}