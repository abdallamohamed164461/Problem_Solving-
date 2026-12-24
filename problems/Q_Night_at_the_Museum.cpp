#include <iostream>
using namespace std ;
int main(){
    string x ; cin >>x ;
    int sum = 0;
    char c = 'a';
    for (int i = 0; i< x.size();i++){
        int a = abs(c-x[i]);
        if(a>13){
            a=26-a;
        }
        c=x[i];
        sum+=a;
    }
    cout << sum ;
}