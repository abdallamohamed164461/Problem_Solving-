#include <iostream>
using namespace std ;
void rec(int x){
    if (x==0) {return;}
    cout << "I love Recursion\n" ;
    rec(x-1);
}
int main(){
int n ; cin >> n ;
rec(n) ;
}