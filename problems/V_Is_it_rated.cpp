#include <iostream>
using namespace std;
int main(){
    int t ; cin >> t;
    bool rated = false ;
    bool nott = false ;
    int check =0 ;
    int x1 = 999999;
    while(t--){
        int x, y ;
        cin >> x >> y ;

        if(x != y){
            rated = true ;
            break;
        }else {
            if (x1 < x){
                check++;
            }else{
                nott = true ;
                x1 = x ;
            }
        }
    }
    if (rated){
        cout << "rated" ;
    }else if(check > 0){
        cout << "unrated" ;
    }else cout <<"maybe" ;
}