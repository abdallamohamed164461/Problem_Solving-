#include <iostream>
using namespace std ;
int main(){
    long long x , y, z ,sum;
    cin >> x >> y >> z;
    sum = 1;
    for (int i = y ;i >= x;i--){
        sum*=i;
        sum%=z;
    }
    cout << sum ;
}