
#include <iostream>
using namespace std ;

int main(){
    int t ; cin >> t ;

    while(t--){
        int x , y ;
        cin >> x >> y;

        int arr[105]={0};

        for (int i = 0; i < x ; i++){
            int n ; cin >> n;
            arr[n]++;
        }

        int ans = 0;
        int available = 0;

        for(int i = 0; i <= x; i++){

            // We need at least one element equal to i
            // and y-1 elements smaller than or equal to i
            if(arr[i] == 0){
                break;
            }

            available += arr[i];

            if(available < y){
                break;
            }

            ans++;
            available -= y;
        }

        cout << ans << "\n";
    }
}
