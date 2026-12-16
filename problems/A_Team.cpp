#include <iostream> 
using namespace std ;
int main(){
    int x ; cin >>x ;
    int score =0  ;
    for (int i  =0 ; i < x ;i++){
        int a , b ,c ;
        cin >> a>> b>> c;
        if (a+b+c>=2){
            score++;
        }
    }
    cout << score ;
}