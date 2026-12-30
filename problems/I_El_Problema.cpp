#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    while(t--){
        int m ,a ,b,c ;
        cin >> m >> a >> b >>  c ;
        int choice = 0 ;

        if(a<=m){
            choice+=a;
        }else {
            choice +=m;
        }

        if(b<=m){
            choice+=b;
        }else{
            choice+=m;
        }

        m = 2*m - choice;
        if(c<=m){
            choice+=c;
        }else choice+=m;

        cout << choice <<"\n";
    }
}