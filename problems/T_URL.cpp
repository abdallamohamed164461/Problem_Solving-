#include <iostream>
using namespace std ;
int main(){
    string url ; cin >> url ;
    string username , pwd , profile ,role , key ;

    for (int i = 0; i < url.size();i++){
        if(url[i]=='u'){
            if (url.substr(i,8)=="username"){
                int j = i ;
                while(isalnum(url[j+9])){
                    username+=url[j+9];
                    j++;
                }
            }
        }else if (url[i]=='p'){
            if (url.substr(i,3)=="pwd"){
                int j = i ;
                while(isalnum(url[j+4])){
                    pwd+=url[j+4];
                    j++;
                }
            }else if (url.substr(i,7)=="profile"){
                int j = i ;
                while(isalnum(url[j+8])){
                    profile+=url[j+8];
                    j++;
                }
            }
        }else if (url[i]=='r'){
            if (url.substr(i,4)=="role"){
                int j = i ;
                while(isalnum(url[j+5])){
                    role+=url[j+5];
                    j++;
                }
            }
        }else if (url[i]=='k'){
            if (url.substr(i,3)=="key"){
                int j = i ;
                while(isalnum(url[j+4])){
                    key+=url[j+4];
                    j++;
                }
            }
        }
    }
    cout << "username: " << username << "\n";
    cout << "pwd: " << pwd << "\n";
    cout << "profile: " << profile << "\n";
    cout << "role: " << role << "\n";
    cout << "key: " << key << "\n";
    
}