#include <iostream>
using namespace std ;
void minAndmax(int x){
    int a[x];
    for (int i =0; i < x ;i++){
        cin >> a[i];
    }
    sort(a,a+x);
    cout << a[0] << " " << a[x-1] ;
}
int main(){
int x; cin >> x;
minAndmax(x);
}