#include<iostream>
using namespace std;

int main(){
    long long x;
    cin >> x;

    if (x == 1) {          
        cout << 1;
        return 0;
    }

    long long sum = x + 1;
    for (long long i = 2; i * i <= x; i++){
        if (x % i == 0){
            sum += i;
            if (i != x / i)    
                sum += x / i;
        }
    }
    cout << sum;
}