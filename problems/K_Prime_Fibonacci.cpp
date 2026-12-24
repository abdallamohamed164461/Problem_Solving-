#include <iostream>
using namespace std ;
bool isPrime(long long n){
    if (n < 2) return false;
    for (long long i = 2; i * i <= n; i++){
        if (n % i == 0) return false;
    }
    return true;
}
int main(){
    bool ans[51];
    long long a = 0, b = 1;   
    for (int i = 1; i <= 50; i++){
        ans[i] = isPrime(a); 
        long long next = a + b;
        a = b;
        b = next;
    }
    int t;
    cin >> t;
    while (t--){
        int x;
        cin >> x;
        if (ans[x]) cout << "prime\n";
        else cout << "not prime\n";
    }
}