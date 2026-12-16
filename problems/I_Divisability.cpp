#include <iostream>
using namespace std ;
int main(){
    long long x , y , z ;
    cin >> x >> y >> z ;
    if (x> y) swap(x, y);

    if (x>=z){
        if (x % z != 0){
            x += z - x % z; 
        }
    }else {
        x= z;
    }
    y -= y % z;
    
    long long n = (y - x) / z + 1; 
    cout << (x+y)*n /2 ;

}