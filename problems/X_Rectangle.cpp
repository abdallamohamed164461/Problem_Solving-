#include <iostream>
#include <algorithm>
using namespace std ;
int main(){
    int x1 ,x2 ,x3 ,x4 ,y1,y2 ,y3 ,y4 ;
    cin >> x1 >> y1 >> x2 >> y2 >>x3 >> y3 >> x4 >> y4 ;

    int smallx =min(x1,min(x2,min(x3,x4)));
    int bigx =max(x1,max(x2,max(x3,x4)));

    int smally =min(y1,min(y2,min(y3,y4)));
    int bigy =max(y1,max(y2,max(y3,y4)));

    int t ; cin >> t ;
    while(t--){
        int a , b ;
        cin >> a>> b;
        if (a>=smallx && a<=bigx && b >=smally && b<=bigy){
            cout << "YES" <<"\n";        
        }else cout << "NO" <<"\n";
    }


}