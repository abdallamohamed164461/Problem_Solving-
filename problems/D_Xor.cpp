#include <iostream>
using namespace std ;

int main(){

    long long a , b , c ;
    cin >> a >> b >> c ;
    if (c == 1){
        cout << a ;
        return 0;
    }else if (c == 2){
        cout << b ;
        return 0;
    }else {
        int q1 ,q2 ;

        if (c==3){
            q2 = a ;
            q1 = b;
        }else if (c==4){
            q1=c;
            q2=b;
        }else {
            q1 = c;
            q2 =c;
        }

        cout << ((q1) ^ (q2));
        }
    }
    

