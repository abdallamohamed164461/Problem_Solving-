#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    while (t--){
        int x ; cin >> x;
        int arr[101]={0};
        int a[x];
    for(int i=0 ; i<x;i++){
        int b ; cin >>b;
        a[i]=b;
        arr[b]=1;
    }
    sort(a,a+x, greater<int>());
    int count =0 ;
    for(int i = 0; i < x;i++){
        for(int j = 0;j < 101 ;j++){
            if(arr[j]==1){
                if(arr[a[i]-j]==1 && a[i]>j){
                    count++;
                    arr[a[i]]=0;
                    break;
                }
            }
        }
    }
    cout << count <<"\n";

    }
    
}