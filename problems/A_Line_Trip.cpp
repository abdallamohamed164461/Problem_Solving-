#include <iostream> 
using namespace std ;
int main (){
    int t ; cin >> t ;
    while(t--){
        int x , y ;
        cin >> x >> y ;
        int a[x] ;
        int max = 0 ;
        for (int i = 0; i < x ; i++){
            cin >> a[i];
        }
        for (int i = 0; i < x-1 ;i++){
            int diff = a[i+1] - a[i];
            if (diff > max){
                max = diff ;
            }
            
        }
        if (a[0] > max){
            max =a[0];
        }
        if((y-a[x-1])*2> max){
            max = (y-a[x-1])*2;
        }

        cout << max << "\n";

    }
}