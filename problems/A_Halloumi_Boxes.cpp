#include <iostream>
using  namespace std ;
int main(){
    int t ; cin >> t ;
    while (t--){
        int n , k ;
        cin >> n >> k ;
        int a[n];
        int count = 0;
        int compare = 0 ;
        for (int i = 0; i < n ; i++){
            cin >> a[i];
            if (a[i]<compare){
                count++;
            }
            compare = a[i];
        }
        if (k == 1 && count != 0){
            cout << "NO" << "\n" ;
        }else cout << "YES" << "\n" ;
    }
}