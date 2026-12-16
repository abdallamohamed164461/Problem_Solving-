#include <iostream>
#include <string>
using namespace std ;
int main(){
    int t ; cin >> t;
    while(t--){
        int x , y ; cin >> x >> y;
        string x1 , y1 ; cin >> x1 >> y1 ;
        int count = 0;
        bool check = false ;
        
        while (x1.size()<=36 && check == false){
            if(y1.size()>x1.size()){
                count++;
                x1 = x1+x1 ;
                continue;
            }
                for (int i = 0 ; i < x1.size() ; i++ ){
                    if(y1[0]==x1[i]){
                        if(y1== x1.substr(i,y1.size())){
                            check = true ;
                            break;
                        }
                    }
                }
                x1 = x1+x1 ;
                count++;
        }
        if (check){
        cout << count-1 << "\n";
        }else cout << -1 << "\n";
    

    
}}