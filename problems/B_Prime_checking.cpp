#include <iostream>
using namespace std ;
int main(){
    long long x ; cin >> x;
    if (x<2){
        cout << "NO";
        return 0;
    }
    for (long long i = 2 ; i*i <= x ;i++){
        if (x%i == 0){
            cout << "NO" ;
            return 0 ;
        }
    }
    cout << "YES" ;
}
