#include <iostream>
using namespace std ;
string toB(int x){
    string y ;
    while(x!=0){
        if (x%2==1){
            y+='1';
        }else {
            y+= '0';
        }
        x/=2;
        
    }
    reverse(y.begin(),y.end());
    return y ;
}
bool ispalindrome(string x){
    string z = x;
    reverse(z.begin(),z.end());
    if (z == x){
        return true ;
    }else return false ;
}

int main(){
    int x ; cin >> x ;
    string y =toB(x);

    if (x%2 == 0){
        cout << "NO" ; 
    }else {
        if(ispalindrome(y)){
            cout << "YES";
        }else cout << "NO" ;
    }
    
}
