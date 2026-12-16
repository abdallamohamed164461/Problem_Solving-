
#include <iostream>
using namespace std ;
int main(){
    string x ; cin >> x ;
    string a[500];
    int count = 0;
    int checker = 0;
    int stop  =  0 ;
    char y =x[0];

for (int i =0 ; i < x.size();i++){
    if (x[i]==y){
        checker++;
    }else{
        checker--;
    }
    if(checker==0){
        
        a[count] = x.substr(stop, i + 1 - stop);
        count++;
        stop=i+1;
    }}

    cout << count << "\n";
    for (int i =0 ; i < count ; i++){
        cout << a[i] << "\n" ;
    }

}