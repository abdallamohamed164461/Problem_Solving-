#include<iostream>
using namespace std ;
int main(){
    long long  n , r ; 
    cin >> n >> r;
    long long ncr , npr;
    ncr = 1 ;
    npr = 1 ;
    int x = n ;
    int y = r ;
    for (int i = 0 ; i < r ; i++){
        npr*=x;
        x--;
    }
    for (int i = 0 ; i < r ; i++){
        ncr *= y ;
        y-- ;
    }
    cout << npr/ncr << " " << npr ;

}