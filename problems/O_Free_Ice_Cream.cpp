#include <iostream>
using namespace std ;
int main(){

    long long x , y ;
    cin >> x >> y;
    int count = 0;
    for (int i = 0;i < x;i++){
        char a ;
        long long b ;
        cin >> a >> b;
        if(a=='+'){
            y+=b;
        }else{
            if(b>y){
                count++;
            }else{
                y-=b;
            }
        }
    }
    cout << y << " " << count ;

}