#include <iostream>
using namespace std ;
int main(){
int t ; cin >> t ;
while(t--){
    int x ; cin >> x;
    int a[x];
    for (int i = 0 ; i < x ; i++){
        cin >> a[i];
    }
    if (x==2 ){
        cout << "Yes" << "\n";
        continue;
    }else {
        int countT = 0;
        int countN= 0;
        sort(a,a+x);
        for (int i =0 ;i < x-1; i++){
            if (a[i]!=a[i+1]){
                countT++;
            }
        }
        if (countT == 0){
            cout << "Yes" << "\n" ;
        }else if (countT>1){
            cout << "No" << "\n" ;
        }
        else{
            int num1= a[0];
            int count1 = 0;
            int count2 = 0;
            for (int i =0 ;i < x ;i++){
                if(a[i]==num1){
                    count1++;
                }else count2++;
            }
            if (abs(count1-count2)<= 1){
                cout << "Yes" << "\n";
            }else cout << "No" << "\n";
        }
    }
    
}
}