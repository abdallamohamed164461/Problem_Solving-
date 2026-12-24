#include <iostream>
using namespace std ;
int main(){
    int x , y ; cin >> x >> y;
    int count = 0 ;
    while(x--){
        string a ; cin >> a;
        bool arr[10] = {};
        
        for (int i = 0; i < a.size();i++){
            arr[a[i] - '0'] = true;
        }
        bool check = true ;
        for (int i = 0 ; i <= y ; i++){
            if(arr[i]==false){
                check = false ;
            }
        }
        if(check){
            count++;
        }
    }
    cout <<count;
}