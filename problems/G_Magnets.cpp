#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    t-=1;
    int x ; cin >> x;
    int count = 1;
    while (t-- ){
        int x1 ;cin >> x1 ;
        if(x1 != x){
            x= x1 ;
            count++;
        }
    }
    cout << count ;

}