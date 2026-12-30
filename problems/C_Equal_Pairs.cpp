#include <iostream>
#include <algorithm>
using namespace std ;
int main(){
    int t ; cin >> t ;
    int arr[200001]={0};
    for (int i = 0; i < t ;i++){
        int x ; cin >> x;
        arr[x]++;
    }
    long long ans = 0 ;
    for (int i = 0; i <= 200000; i++) {
        ans += 1LL* arr[i]*(arr[i]-1)/2;
    }

    cout << ans ;

}