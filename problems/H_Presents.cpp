#include <iostream>
using namespace std ;
int main(){
    int x ; cin >> x;
    int arr[x];
    for (int i = 0 ; i < x ;i++){
        cin >> arr[i];
    }
    for (int i = 0; i < x ;i++){
        for(int j = 0;  j <x ;j++){
            if (arr[j]==i+1){
                cout << j+1 << " ";
                break;
            }
        }
    }
}