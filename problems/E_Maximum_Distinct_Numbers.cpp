# include <iostream>
#include <cmath>
using namespace std ;
int main(){
    long long x ;
    cin >> x;
    long long z = floor(sqrt(2*x));
    if ((z*(z+1))/2 > x){
        cout << z-1;
    }else cout << z ;
}