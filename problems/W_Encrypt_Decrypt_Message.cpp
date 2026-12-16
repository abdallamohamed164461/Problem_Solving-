#include <iostream>
using namespace std ;
int main(){
    int x ; cin >> x;
    string  y ; cin >> y ;
    string key =    "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    string origin = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    string word ;
    if (x==1){
        for (int i =0 ; i < y.size();i++){
            for (int j =0 ; j < key.size();j++){
                if (y[i]==origin[j]){
                    word+=key[j];
                    j = 0 ;
                    break;
                }
            }
        }
        cout << word ;
        
    }else {
        for (int i =0 ; i < y.size();i++){
            for (int j =0 ; j < key.size();j++){
                if (y[i]==key[j]){
                    word+=origin[j];
                    j = 0 ;
                    break;
                }
            }
        }
        cout << word ;}

}