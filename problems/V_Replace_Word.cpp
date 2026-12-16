#include <iostream>
using namespace std ;
int main(){
    string x ; cin >> x;
    for(int i = 0 ; i < x.size();i++){
        if (x[i]=='E'){
            if (x.substr(i,5)=="EGYPT"){
                x.replace(i,5," ");
            }
        }
    }
    cout << x ;
}