#include <iostream> 
using namespace std ;
void rec(int arr[], int i){
    if (i < 0){
        return ;
    }
    if (i%2 == 0 ){
        cout << arr[i] << " ";
    }
    rec(arr,i-1);
}
int main(){
    int x ; cin >> x;
    int arr[x];
    for (int i = 0; i < x ;i++){
        cin >> arr[i];
    }
    rec(arr,x-1);
}