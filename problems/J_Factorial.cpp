#include <iostream>
using namespace std ;
long long factorial(int x,long long sum){
    if (x==1){
        return sum ;
    }
    sum*=x;
    return factorial(x-1,sum);
}
int main(){
    int x ; cin >> x;
    cout << factorial(x,1);
}