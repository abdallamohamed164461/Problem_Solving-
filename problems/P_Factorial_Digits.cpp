#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    int x ; cin >> x;
    double sum = 1 ;
    for (int i = x ; i >=1 ; i--){
        sum += log10(i);

    }


int count = floor(sum);
    cout << "Number of digits of " << x <<"! is " <<  count ;

}