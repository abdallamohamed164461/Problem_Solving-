#include <iostream>
#include <algorithm>
using namespace std ;
int main(){
    string x , y ;
    cin >> x >> y;
    string x1 , y1;
    x1 = x ;
    y1 = y ;
    sort(x1.begin(),x1.end());
    sort(y1.begin(),y1.end());
    int count = 0;

    if(x==y){
        for(int i = 0;i < x.size()-1;i++){
            if(x1[i]==x1[i+1]){
                cout <<"YES" ;
                return 0 ;
            }
        }

        cout << "NO";
        return 0;
    }
    if(x1!=y1){
        cout << "NO";

    }else {
        
        for(int i = 0 ; i < x.length();i++){
            if(x[i]!=y[i]){
                count++;
            }
            if(count >2){
                cout << "NO" ;
                return 0 ;
            }
        }

        cout << "YES";
    }

}
