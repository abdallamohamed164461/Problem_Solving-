#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    while(t--){
        int x ; cin >> x;
        int y =0 ;
        for (int i = 0 ; i < x ;i++){
            char a ;cin >>a;
            if (a=='('){
                y++;
            }else y--;
        }
        if (y == 0){
            cout << "YES" << "\n";
        }else cout << "NO"<< "\n";
    }
}