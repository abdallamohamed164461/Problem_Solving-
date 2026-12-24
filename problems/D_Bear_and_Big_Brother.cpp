#include<iostream>

using namespace std ;
int main(){
    int x , y ;
    cin >> x >> y;
    int steps = 0;
    while (true){
        if(x>y){
            cout << steps ;
            return 0 ; 
        }
        x*=3;
        y*=2;
        steps++;
    }
    
}