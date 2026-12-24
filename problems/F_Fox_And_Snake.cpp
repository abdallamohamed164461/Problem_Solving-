#include <iostream>
using namespace std ;
int main(){
    int x , y ;
    cin >> x >> y ;
    int count = 0 ;

    for (int i = 0 ;i < x;i++){
        for (int j = 0 ; j < y ;j++){
            if(i%2 == 0){
                cout << "#";
            }else {
                
                if(count %2==0 && j!= y-1){
                    cout<< "." ;
                }else if (count %2==0 && j == y-1){
                    cout << "#";
                }
                else if(count %2==1 && j != 0){
                    cout<< "." ;
                }else if (count %2==1 && j == 0){
                    cout << "#";
                }
                
            }
        }
        cout << "\n";
        if (i%2==1){
            count++;
        }
        
    }
}