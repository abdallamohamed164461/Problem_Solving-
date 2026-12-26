#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    while(t--){
        int start , steps ,left,right,loops ;
        cin >> start >> steps >> left >> right >> loops;

        for(int i =0 ; i < loops ;i++){
            
            if(start >= left && start <= right){
                start= right+1;}
                
            if (i != loops- 1) {
                start += steps;
            }
        }
        cout << start <<"\n";
    
}}