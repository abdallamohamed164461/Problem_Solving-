#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    int x ; cin >> x;
    int a[x];
    for (int i =0 ;i< x ;i++){
        cin >> a[i];
        a[i]=abs(a[i]);
    }
    sort(a,a+x);
    cout << a[0] << "\n";

}