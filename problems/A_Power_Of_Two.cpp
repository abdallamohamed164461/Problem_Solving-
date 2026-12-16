#include <iostream>
using namespace std ;
int main(){
    long long x ; cin >> x;
    long long prod = 2;
    if(x==1){
        cout << "YES" ;
        return 0;
    }
while (x>=prod){
    if (x==prod){
        cout << "YES" ;
        return 0 ;
    }
    prod*=2;
}
cout << "NO" ;

}