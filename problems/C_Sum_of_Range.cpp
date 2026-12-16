#include<iostream>
using namespace std ;
int main(){
    int x ,y  ; cin >> x >> y;
    long long sum = 0;
    long long even = 0;
    long long start = x;
    long long end = y ;

    if (y<x){
        start = y ;
        end = x;
    }
        long long sum2= (end)*(end+1)/2;
        long long sum1= (start)*(start+1)/2;
        sum += (sum2-sum1+start);
        even +=(((end/2)*(end/2+1))-((start/2)*(start/2+1)));
        if(start%2 == 0){
            even+=start;
        }
    cout << sum << "\n" << even << "\n" << sum-even ;
}