#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    long long x , y;
    cin >> x >> y;
    for(long long i = min(x,y) ; i > 0 ; i--){
        if (x%i == 0 ){
            if(y%i==0){
            cout << i <<" ";
            break;
        }}
    }

}