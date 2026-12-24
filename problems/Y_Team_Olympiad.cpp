#include<iostream>
using namespace std ;
int main(){
    int x ; cin >> x;
    int arr[x];
    int ones = 0;
    int twos = 0;
    int threes = 0;
    for(int i = 0; i < x ;i++){
        cin >> arr[i];
        if(arr[i]==1){
            ones++;
        }else if(arr[i]==2){
            twos++;
        }else threes ++;
    }
    int teams = min({ones,twos,threes});
    if(teams == 0){
        cout << 0 ;
        return 0 ;
    }else {
        int found = 1;
        cout << teams << "\n";
        for (int i = 0; i < teams; i++) {
            for (int found = 1; found <= 3; found++) {
                for (int j = 0; j < x; j++) {
                    if (arr[j] == found) {
                        cout << j + 1 << " ";
                        arr[j] = 0;
                        break;
                    }
                }
            }
    cout << "\n";
    }
}}