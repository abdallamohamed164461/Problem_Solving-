#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int best = -5;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (i == 0 || i == n-1){
                best = max(best, x-1);   
            }else{
                best = max(best, x-2); 
            }  
        }
        cout << best << endl;
    }
}