#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std ;
int main(){
    int x ,y ,z ;
    cin >> x >> y >> z ;
    int m = max(x,y);
    m = max(m,z);
    if (x+y+z-m <= m ){
        cout << "Invalid" ;
    }else {
        cout << "Valid" << "\n";
        double s = (x+y+z)/2;
        double area = sqrt(s*(s-x)*(s-y)*(s-z));
        cout << fixed << setprecision(6) << area ;
    }
}