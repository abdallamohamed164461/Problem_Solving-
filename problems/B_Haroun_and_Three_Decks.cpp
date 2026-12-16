#include <iostream>
using namespace std ;
#include <cmath>
int main(){
    int t ; cin >> t ;
    while (t--){
        int x ,y, z ; cin >> x >> y>> z ;
        int avg = (x+y+z)/3;
        int count1 = abs(avg - x);
        int count2 = abs(avg - y);
        
        if ((x+y+z)%3!=0){
            cout << "NO" <<"\n" ;
        }else {
            if (count1+count2==z-avg){
                cout <<"YES" <<"\n";
            }else cout <<"NO"<<"\n" ;
        }
    }
    
}