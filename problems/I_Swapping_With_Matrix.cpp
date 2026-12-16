#include <iostream>
#include <algorithm>
using namespace std ;
void swaping(int n , int x , int y){
    int a[n][n] ;
    for (int i = 0; i < n ; i++){
        for (int j = 0 ; j < n ;j++){
            cin >> a[i][j];
        }
    }
    for (int i = 0 ; i < n ;i++){
        swap(a[x-1][i],a[y-1][i]);
    }
        for (int i = 0 ; i < n ;i++){
        swap(a[i][x-1],a[i][y-1]);
    }
        for (int i = 0 ; i < n ; i++){
            for (int j = 0 ; j < n ;j++){
                cout << a[i][j] << " ";
            }
            cout << "\n";
    }
}
int main(){
    int a,b,c ;
    cin >> a>>b>>c ;
    swaping(a,b,c);
}