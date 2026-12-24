#include <iostream>
using namespace std ;
int main(){
    int x ; cin >> x;
    if (x%4 == 0 || x%7 == 0 || x %47 == 0 ){
        cout << "YES" ;
    }else{
        while(x!=0){
            int a = x%10 ;
            x/=10;
            if(a != 4 && a!=7){
                cout <<"NO" ;
                return 0 ;
            }
        }
        cout << "YES" ;
    }
}