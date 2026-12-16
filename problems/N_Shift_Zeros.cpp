#include <iostream>
#include <algorithm>
using namespace std ;
void shift (int x){
    int a[x];
    for (int i = 0; i < x ;i++){
        cin >> a[i];
    }
    int k=0;
    for (int i = 0;i < x;i++){
        if (a[i]!=0){
            swap(a[i],a[k]);
            k++;
        }
    }
    for (int i = 0; i < x ; i++){
        cout << a[i] << " ";
    }
}
int main(){
    int x ; cin >> x;
    shift(x);
}