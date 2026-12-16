#include <iostream>
using namespace std ;
void  mix(int x){
    int a[x];
    int b[x];
    for (int i =0; i < x ; i++){
        cin >> a[i];
    }
        for (int i =0; i < x ; i++){
        cin >> b[i];
    }
    for(int i =0 ; i < x ;i++){
        cout << b[i] <<" ";
    }
        for(int i =0 ; i < x ;i++){
        cout << a[i] <<" ";
    }

}
int main(){
    int x ; cin >> x;
    mix(x);
}