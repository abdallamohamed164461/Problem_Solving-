#include <iostream>
using namespace std ;
void rec(int x,string y){
    if (x==0){
        reverse(y.begin(),y.end());
        cout << y ;
        return ;
    }
    y += to_string(x%2);
    x/=2 ;
    rec(x,y);
}
int main(){
    int t ; cin >> t;
    while(t--){
        int n ; cin >> n ;
        rec(n,"");
        cout << "\n";
    }
}