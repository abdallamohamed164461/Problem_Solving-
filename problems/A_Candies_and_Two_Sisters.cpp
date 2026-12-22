#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std ;

int main(){
    int t ; cin >> t ;
    while(t--){
        long long x ; cin >> x ;
        long long ans = 0 ;
        if (x%2 == 0){
            ans = x/2 ;
        }else{
            ans = x/2 + 1 ; 
        }   
        cout << ans-1 << endl ;
    }
}