#include <iostream>
using namespace std ;
#include <cmath>
#include <iomanip>
int main(){
    int t ; cin >> t ;
    while(t--){
        double a ,b ,x ; 
        scanf("%lf %lf %lf ",&a ,&b ,&x);
        double bigCir = (22/7)*(x/2)*(x/2);
        double squl = sqrt((x/2)*(x/2)+(x/2)*(x/2));
        double areaSq = squl*squl ;
        double externalA = ((22/7)*(squl/2)*(squl/2))*2;
        double inArea =bigCir - areaSq ;

cout << fixed <<setprecision(9) <<  externalA -inArea << "\n" ;

    }
}