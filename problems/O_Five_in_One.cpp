#include <iostream>
using namespace std ;

void max(int x , int a[]){
    sort(a,a+x);
    cout << "The maximum number : " << a[x-1] << "\n";
}
void min(int x , int a[]){
    sort(a,a+x);
    cout <<"The minimum number : "<< a[0] << "\n";
}
void prime(int x, int a[]){
    int count = 0;


    for (int j = 0; j < x ;j++){
            if (a[j]<2){ 
                continue;
            }
                bool check = true ;
        for (int i = 2; i * i <= a[j]; i++) {
            if (a[j] % i == 0) {
                check = false ;
                break;
            };
        }
        if (check){
            count++;

        }
    }
    cout << "The number of prime numbers : " << count << "\n";
    
}
void palindrome(int x , int a[]){
    int count = 0;
    for (int i = 0; i < x ;i++){
        if (a[i]<10){
            count++;
        }else {
            string s = to_string(a[i]);
            string y = s ;
            reverse(y.begin(),y.end());
            if (s==y){
                count++;
            }
        }
    }
    cout << "The number of palindrome numbers : " << count << "\n";
}
void maxnum(int x , int a[]){
    int num = a[0];
    int maxDiv = 0; 
    sort(a,a+x);
    for (int i = x-1; i>=0;i--){
        int count = 0; 
        for (int j = 1; j <= a[i]; j++) {
            if (a[i] % j == 0) {
                count++;
            }
        }
        if (count > maxDiv){
            maxDiv = count;
            num = a[i];
        }
    }
    cout << "The number that has the maximum number of divisors : " << num << "\n";
}

int main(){
    int x ; cin >> x ;
    int a[x];
    for(int i = 0;i< x ;i++){
        cin >> a[i];
    }
    max(x,a);
    min(x,a);
    prime(x,a);
    palindrome(x,a);
    maxnum(x,a);
}

