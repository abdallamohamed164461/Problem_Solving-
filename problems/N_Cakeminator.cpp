#include <iostream> 
using namespace std ;
int main(){
    int row , column ;
    cin >> row >> column ;
    char arr[row][column];
    for (int i = 0 ; i < row ; i++){
        for (int j = 0 ; j < column ; j++){
            cin >> arr[i][j];
        }
    }

    int c = 0;
    int r = 0;

    for (int i = 0; i <row ; i++){
        bool check = true ;
        for (int j = 0; j < column ;j++){
            if (arr[i][j]=='S'){
                check = false ;
                break;
            }
            
            if(j==column-1 && check == true){
                r++;
            }
        }
    }
        for (int i = 0; i <column ; i++){
        bool check = true ;
        for (int j = 0; j < row ;j++){
            if (arr[j][i]=='S'){
                check = false ;
                break;
            }

            if(j==row-1 && check == true){
                c++;
            }
        }
    }

    cout << (r*column) +(c*row)-r*c;
}