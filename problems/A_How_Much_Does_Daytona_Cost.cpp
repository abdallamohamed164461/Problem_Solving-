#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    while(t--){
int nums , value ; cin >> nums >> value ;
int check = false ;
for (int i = 0; i < nums ;i++){
    int num ; cin >> num ;
    
    if (num == value){
        check = true ;
    }else continue;
}
if (!check){
    cout << "NO" << "\n" ;
}else cout << "YES" << "\n";
}}