#include <iostream>
using namespace std ;
int main(){
    int x , y ;
    cin >> x >> y ;
    long long arr[x];
    for (int i = 0 ; i < x ;i++){
        long long x ; cin >> x;
        if(i>0){
        arr[i]=arr[i-1]+x;
        }else{
            arr[i]=x;
        }
    }
    while(y--){
        int a ,b ;
        cin >> a >> b ;
        if(a>1){
        cout << arr[b-1]-arr[a-2] << "\n";
        }else {
            cout << arr[b-1] <<"\n";
        }
    }

}