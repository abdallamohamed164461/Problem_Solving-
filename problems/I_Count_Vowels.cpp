#include <iostream>
using namespace std ;
int count(string x, int y,int c,int i){
    if(i == y){
        return c ;
    }
    if(tolower(x[i])== 'a' || tolower(x[i])== 'e' || tolower(x[i])== 'i'
            ||  tolower(x[i])== 'o'|| tolower(x[i])== 'u' ){
                return count(x,y,c=c+1,i+=1);
    }else return count(x,y,c,i+=1);
}
int main(){
string x;
getline(cin,x);

int y = x.size();
int c = 0;
cout << count(x,y,c,0) ;
}