#include <iostream>
using namespace std ;
int main(){
    string x ; cin >> x;
    int arr[x.size()+1/2];
    int a = 0;
    for(int i=0 ; i < x.size();i+=2){

            arr[a]= x[i]-'0';
            a++;
        
    }
    sort(arr,arr+a);
    int b = 0;
    for(int i = 0; i<x.size();i++){
        if (i%2==0){
            cout << arr[b] ;
            b++;
        }else cout <<"+" ;
    }
}