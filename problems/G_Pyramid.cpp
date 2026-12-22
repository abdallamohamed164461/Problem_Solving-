#include <iostream>
using namespace std ;
void recspace(int x){
    if  (x==0){
        return;
    }
    cout << " " ;
    recspace(x-1);
}
void recstar(int x, int i){
    if (i>=x){
        return;
    }
    cout << "*" ;
    recstar(x,i+1);
}
void rec(int x,int i){
    if (i>x){
        return ;
    }
    recspace(x-i);
    recstar(2*i-1,0);
    cout <<"\n";
    rec(x,i+1);
}
int main(){
    int x ; cin >> x;
    rec(x,1);
}