#include <iostream>
using namespace std ;
int main(){
    int x ; cin >> x;
    int arr[42];
    arr[0]=1;
    arr[1]=2;
    int a = 1;
    int b = 1;
    for(int i = 2 ; i < 42 ;i++){
        arr[i]=arr[i-1]+a+b;
        int x = a;
        a=b;
        b+=x;
    }
    cout << arr[x-1];
} 