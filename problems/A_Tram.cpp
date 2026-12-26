#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    int max = 0;
    int cur = 0;
    while(t--){

        int x , y;
        cin >> x>> y;
        cur +=y;
        cur-=x;
        if(cur>max){
            max=cur ;
        }
    }
    cout << max ;
}