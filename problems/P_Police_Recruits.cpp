#include <iostream>
using namespace std ;
int main(){
    int x ; cin >> x;
    int count = 0;
    int num = 0;
    for(int i = 0 ; i < x ;i++){
        int a; cin >> a ;
        if (a==-1){
            if(num>0){
                num--;
            }else{
                count++;
            }
        }else{
            num+=a;
        }
    }
    cout << count ;
}