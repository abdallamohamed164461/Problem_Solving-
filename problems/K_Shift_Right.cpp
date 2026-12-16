# include <iostream>
#include  <algorithm>

using namespace std ;
void shift(int x ,int y){

    int a[x];
    for (int i = 0; i < x ;i++){
        cin >> a[i];
    }
    for (int i = 0 ; i < (y%x) ;i++){
        rotate(a, a+ x - 1, a + x);
    }

    for (int j =0 ; j < x;j++){
        cout << a[j] << " ";
    }
}
int main(){
    int x , y ;
    cin >> x  >> y;

    shift(x,y);
}