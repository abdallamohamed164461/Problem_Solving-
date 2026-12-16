#include <iostream> 
using namespace std ;
int main(){
    string x ;cin >> x ;
    
    int a[5]={0};
    for (int i = 0 ; i < x.size(); i++){
        if (tolower(x[i])=='e'){
            a[0]++;
        }else if (tolower(x[i])=='g'){
            a[1]++;
        }else if (tolower(x[i])=='y'){
            a[2]++;
        }else if (tolower(x[i])=='p'){
            a[3]++;
        }else if (tolower(x[i])=='t'){
            a[4]++;
        }
    }
    sort (a,a+5);
    cout << a[0] ;
}