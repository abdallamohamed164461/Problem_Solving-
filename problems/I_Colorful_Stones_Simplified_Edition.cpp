#include <iostream>
using namespace std ;
int main(){
    string x , y ; 
    cin >> x >> y ;
    int count = 0;
    for (int i = 0; i < y.length();i++){
        if(y[i]==x[count]){
            count++;
        }
    }
    cout << count+1 ;
}