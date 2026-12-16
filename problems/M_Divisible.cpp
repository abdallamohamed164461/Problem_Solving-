#include <iostream>
using namespace std ;
int main(){
    string x ;
    long long  y ; cin >> x>> y;
    long long remainder = 0;    
    for (int i = 0 ; i < x.size();i++){
        
    remainder = (remainder * 10 + (x[i]-'0'))%y;
    }
    if (remainder==0){
        cout << "YES" ;
    }else cout << "NO";
}