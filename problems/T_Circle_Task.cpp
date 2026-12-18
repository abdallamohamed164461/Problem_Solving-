#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    double x , y , r , t ;
    cin >> x >> y >> r >> t ;

    while(t--){
        double a , b ;
        cin >> a >> b;
        a = a-x;
        b = b-y;
        double r1 =sqrt((a*a)+(b*b));
        
        if (r1 <= r ) {
            cout << "YES" << "\n";
        }else cout << "NO" <<"\n";
    }
}