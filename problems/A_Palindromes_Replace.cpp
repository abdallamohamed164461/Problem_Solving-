#include<iostream>
using namespace std ;
int main(){
    string x ; cin >> x;
    string y = x ;
    reverse(y.begin(),y.end());
    for (int i = 0; i < x.length();i++){
        if(x[i]==y[i]){
            if (x[i]=='?'){
                x[i]='a' ;
            }
            continue;
        }else if(x[i]=='?'){
            x[i]= y[i];
        }else if (y[i]=='?'){
            continue;
        }else{
            cout << -1 ;
            return 0 ;
        }
    }
    cout << x ;
}
