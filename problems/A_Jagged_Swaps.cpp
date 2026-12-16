#include <iostream>
using namespace std ;

int main(){
    int t ;cin >> t ;
    while (t--)
    {
        int x ; cin >> x;
        int a[x];
        for (int i =0 ;i < x ;i++){
            cin >> a[i];
        }
        if (a[0]==1){
            cout << "YES" << "\n";
        }else cout << "NO" << "\n" ;
    }
    
}