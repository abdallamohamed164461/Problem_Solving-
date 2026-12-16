#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n;
        string a ; cin >> a;

        int count1 = 0;
        int count2 = 0;
        if(a[0]=='.'){
            count1++;
        }
        for (int i = 1; i < n;i++){
            if (a[i]=='.'){
                count1++;
                if (a[i-1]=='.' && a[i+1]=='.'){
                    count2++;
                }
            }
        }
        if (count2>0){
            cout << 2 << "\n";
        }else cout << count1 << "\n";
        
    }}