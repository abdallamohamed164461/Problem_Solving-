#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int x ; cin >> x ;
        int sum = 0;
        for (int i =0 ; i < x-1 ; i++){
            int n ; cin >> n ;
            sum+=(-n);
        }
        cout << sum << "\n";
    }
}