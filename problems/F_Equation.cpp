
# include <iostream>
#include <cmath>
using namespace std ;
long long sum(int x , int y){
    long long all = 0;
 
    for(int i =2 ; i<=y ;i+=2){
        all += (pow(x,i));
    }
    return all ;
}
int main(){
    int x , y; cin >> x >> y;
    cout << sum(x,y);
}