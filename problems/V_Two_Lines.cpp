#include <iostream>
using namespace std ;
int main(){
    long long x1 , x11 , y1 , y11
        ,x2 , x22 , y2 , y22 ;
    cin >> x1 >> y1 >> x11 >> y11 
        >> x2 >> y2 >> x22 >> y22 ;
    long long slope1 =(y11-y1)*(x22-x2);
    long long slpoe2 =(y22-y2)*(x11-x1);
    if (slope1==slpoe2){
        cout << "YES" ;
    }else cout << "NO";
    
}