#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    while(t--){
        int x ; cin >> x ;
        int a[x];
        int max = x+1 ;
        for(int i = 0;i < x; i++){
            cin >> a[i];
        }
        int i = 0;
        while(max--){
            if (a[i]!=max){
                break;
            }else {
                i++;
            }
        }
        if (max!=0){
            for (int j = i ; j < x ;j++){
                if(a[j]==max){
                    reverse(a+i,a+j+1);
                    break;
                }
            }
        }
        for (int i = 0; i < x ;i++){
            cout << a[i] << " " ;
        }
        cout << "\n";

}
}