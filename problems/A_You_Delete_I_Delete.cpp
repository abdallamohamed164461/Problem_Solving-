#include <iostream>
using namespace std ;
int main(){
    int t  ; cin >> t;
    while(t--){
        string x ; cin >> x;
        char y = x[0];
        bool done = false ;
        for (int i = 1; i < x.size();i++){
            if (x[i]!=y && done == false){
                done = true;
                continue;
            }
            cout <<x[i];
        }
        cout << "\n" ;
        
    }
}