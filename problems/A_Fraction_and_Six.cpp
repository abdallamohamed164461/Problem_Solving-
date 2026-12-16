#include <iostream>
using namespace std ;
int main(){
    int t; 
    cin >> t ;
    while(t--){
        int a , b ;
        cin >> a >> b ;
        int arr[200] = {0};   
        for(int i = 0;i<a ;i++){
            char x ; cin >>x ;
            arr[x]++;
        }
        for (int i = 0; i < b; i++){
            char x ; cin >> x;
            arr[x]--;
        }

        bool ok = (a - b == 3);
        for (int c = 'a'; c <= 'z'; c++){       
            if (c == 's' || c == 'i' || c == 'x'){
                if (arr[c] != 1) ok = false;
            } else {
                if (arr[c] != 0) ok = false;
            }
        }

        if (ok) cout << "YES" << "\n";
        else cout << "NO" << "\n";
    }
}