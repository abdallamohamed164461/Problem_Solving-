#include <iostream>
#include<algorithm>
#include <vector>
using namespace std ;
int main(){
    string x ; cin >> x;
    vector <int> arr ;
    string temp ="";
    
    for(int i = 0; i < x.size();i++){
        if(x[i]!='+'){
            temp+=x[i];
        }else {
            arr.push_back(stoi(temp));
            temp="";
            
        }
    }
    arr.push_back(stoi(temp));
    sort(arr.begin(),arr.end());
    for(int i = 0;i < arr.size();i++){
        if(i!=arr.size()-1){
        cout << arr[i] <<"+";
    }else cout << arr[i];

    }

}