#include <iostream>
#include <cmath>
using namespace std ;
int main(){
    double x1 , x2 , y1 , y2
    ,x3 , x4 ,y3 , y4 ;

    cin >> x1 >> y1 >> x2 >> y2 
        >> x3 >> y3 >>x4 >> y4 ;

    double centar1x = (x1+x2)/2;
    double centar1y = (y1+y2)/2;

    double rad1 =sqrt(((x2-centar1x)*(x2-centar1x))+((y2-centar1y)*(y2-centar1y)));

    double centar2x = (x3+x4)/2;
    double centar2y = (y3+y4)/2;

    double rad2 =sqrt(((x4-centar2x)*(x4-centar2x))+((y4-centar2y)*(y4-centar2y)));

    double len1 = sqrt(((centar2y-centar1y)*(centar2y-centar1y))+((centar2x-centar1x)*(centar2x-centar1x)));
    double len2 = rad1+rad2;

    if(len1<=len2){
        cout <<"YES" ;
    }else cout << "NO" ;

}