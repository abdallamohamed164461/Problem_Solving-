#include <iostream> 
using namespace std ;
int main(){
    int t ; cin >> t;
    int count = 0;
    while(t--){
        string x ; cin >> x;
        
        if (x == "X++" || x == "++X"){
            count++;
        }else count-- ;
    }
    cout << count ;
}