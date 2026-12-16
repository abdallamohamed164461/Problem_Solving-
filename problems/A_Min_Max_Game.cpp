#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    while(t--){
        int x ; cin >> x;
        int ones = 0;
        int zeros = 0;
        int arr[x];
        for(int i = 0 ; i < x ;i++){
            int y ; cin >> y ;
            arr[i]= y ;
            if (y == 0){
                zeros++;
            }else ones ++ ;
        }
        if (x%2==0 && ones == zeros){
            
                cout << "Bessie" << "\n";
            
        }else {
            if(ones> zeros){
                cout << "Bessie" << "\n";
            }else cout << "Elsie" << "\n";
        }
    }
}