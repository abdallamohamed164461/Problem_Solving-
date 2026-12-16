#include <iostream>
using namespace std ;
int main(){
    char a[3][10]={
        {'Q','W','E','R','T','Y','U','I','O','P'},
        {'A','S','D','F','G','H','J','K','L','0'},
        {'Z','X','C','V','B','N','M','0','0','0'}
    };
    string x; cin >> x ;
    int curx = 1 ;
    int cury = 1 ;

    for (int i =0 ;i <x.size();i++){
        if (x[i]=='U'){
            if(curx == 0){
                continue;
            }else {
                curx-=1;
            }
        }else if (x[i]=='D'){
            if(curx == 2){
                continue;
            }else if (a[curx+1][cury]=='0'){
                continue;
            }
            else {
                curx+=1;
            }
        }else if (x[i]=='R'){
            if (cury == 9){
                continue;
            }else if (a[curx][cury+1] == '0'){
                continue;
            }else {
                cury+=1 ;
            }
        }else if (x[i]=='L'){
            if (cury == 0){
                continue;
            }else {
                cury-=1 ;
            }
        }
    }
    cout << "Success! Target Key = '"<< a[curx][cury] << "'" ;

}