#include <iostream>
using namespace std ;
bool isprime(int x){
    for (int i = 2 ; i*i <=x ;i++){
        if(x%i == 0){
            return false;
        }
    }
    return true ;
}
int main(){
    int x , y ;
    cin >> x >> y;
    if (isprime(x) && isprime(y)){
        
        for(int i = x+1 ; i < y ;i++){
            if(isprime(i)){
                cout << "NO" ;
                return 0 ;
            }
        }
        cout << "YES" ;
    }else cout << "NO" ;}