#include  <iostream>
#include  <algorithm>
using namespace std;
int main() {
    string x ,x2; cin >> x >> x2;
    reverse(x.begin(), x.end());
    if (x2==x) {
        cout << "YES" ;
    }else cout << "NO" ;
}