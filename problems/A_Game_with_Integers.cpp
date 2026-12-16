#include <iostream>
using namespace std ;
int main(){
    int t ; cin >> t;
    while (t--)
    {
        int x ; cin >> x;
        if (x%3 == 0){
            cout << "Second" << "\n";
        }else cout << "First" << "\n";
    }
    
}