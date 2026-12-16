#include <iostream>
using namespace std ;
void Dis(int x){
    int a[x];
    int count = x ;
    for (int i =0 ; i < x ;i++){
        cin >> a[i];
        }
    sort(a,a+x);
    for (int i = 0; i <x-1;i++){
        if (a[i]==a[i+1]){
            count-- ;
        }
    }
    cout << count ;
}
int main(){
    int x ; cin >> x;
    Dis(x);
}