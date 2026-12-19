#include <iostream>
#include<cmath>
using namespace std ;
int main(){
    double x ,y ; cin >> x>> y;
    if (x*2<=y){
        cout << "Square";
    }else if(sqrt(((y/2)*(y/2))+((y/2)*(y/2)))<= x){
        cout << "Circle" ;
    }else cout << "Complex" ;

}