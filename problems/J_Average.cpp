#include<iostream>
#include <iomanip>
using namespace std;
void avg(int x){

    double sum = 0;
for (int i =0; i < x ;i++){
        double a ;cin >> a;
        sum+=a;
    }
cout << fixed << setprecision(7) << sum/x ;

}
int main(){
    int x ; cin >> x;
    avg(x);
} 
