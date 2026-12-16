# include <iostream> 
using namespace std ;
void Ntimes(int x , char y){
    for (int i =0 ; i < x ;i++){
        cout << y << " ";
    }
    cout << "\n";
}
int main(){
    int t ; cin >> t;
    while(t--){
        int x ; cin >> x;
        char y ; cin >> y;
        Ntimes(x,y);
    }
}