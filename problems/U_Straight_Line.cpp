#include <iostream>
using namespace std ;
int main(){
    double x1 , y1 ,x2 ,y2 ,x3 ,y3 ;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 ;
    double slope =((y3-y2)*(x2-x1));
    double slope2 =((y2-y1)*(x3-x2));
    if (slope==slope2){
        cout << "YES";
    }else cout << "NO" ;
}