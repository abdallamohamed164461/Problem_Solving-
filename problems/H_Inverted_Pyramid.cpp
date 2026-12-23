#include <iostream>
using namespace std ;
void recspace(int i){
    if (i==0){
        return;
    }
    cout << " " ;
    recspace(i-1);
}
void recstar(int x){
    if (x==0){
        return;
    }
    cout << "*" ;
    recstar(x-1);
}
void rec(int x,int i = 0){
    if (x==0){
        return ;
    }
    recspace(i);
    recstar(2*x-1);
    cout <<"\n";
    rec(x-1,i+1);
}
int main(){
    int x ; cin >> x;
    rec(x);
}