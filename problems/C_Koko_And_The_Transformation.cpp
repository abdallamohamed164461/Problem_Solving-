#include<iostream>
using namespace std ;
int main(){
    int x , y ; cin >> x >> y ;
    long long sum1 = 0 ;
    long long sum2 = 0 ;
    for (int i = 0; i < x ;i++){
        int a ; cin >> a ;
        sum1+=a ;
    }
        for (int i = 0; i < y ;i++){
        int a ; cin >> a ;
        sum2+=a ;
    }
    if(sum1==sum2){
        cout << "Yes" ;
    }else cout << "No" ;

}