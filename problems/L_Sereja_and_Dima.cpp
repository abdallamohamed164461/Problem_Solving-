#include <iostream> 
#include <algorithm>
using namespace std ;
int main(){
    int t ; cin >> t ;
    int arr[t];
    for (int i = 0; i < t; i++){
        cin >> arr[i];
    }

    long long sum1 = 0;
    long long sum2 = 0;
    int end = t-1 ;
    int start = 0 ;
    for(int i = 0;i< t;i++){
        int value ;
        if(arr[start]>arr[end]){
            value = arr[start];
            start++;
        }else{
            value = arr[end];
            end--;
        }

        if (i%2==0){
            sum1+=value;
        }else sum2+=value ;
        
    }
    cout << sum1 << " "<< sum2 ;

}