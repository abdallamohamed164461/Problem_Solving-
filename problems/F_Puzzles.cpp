#include <iostream>
#include <algorithm>
using namespace std ;
int main(){
    int x , y ;
    cin >> x >> y ;
    int arr[y];
    for(int i =0; i < y; i++){
        cin >> arr[i];
    }
    sort(arr,arr+y);
    int min = 999999;
    for(int i = 0 ; i <= y-x; i++){
        if(arr[i+x-1]-arr[i] <= min)
            min =  arr[i+x-1]-arr[i];
        
    }
    cout << min ;

}