#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    int t ; cin >> t;
    while(t--){
        int num = 0 ;
        int sum = 0 ;
        for (int i = 0 ; i < 10 ; i++){
            for(int j = 0 ; j < 10 ;j++){
                char x ; cin >> x ;
                if (x == 'X'){
                    int small = min(min(min(i,9-i),j),9-j)+1;
                    sum += small;
                }
            }
        }
        cout << sum << "\n";
    }
}