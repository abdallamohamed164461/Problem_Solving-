#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    long long strong;
    int t;
    cin >> strong >> t;

    pair<int, int>dragons[t];

    for (int i = 0; i < t; i++){
        cin >> dragons[i].first >> dragons[i].second;
    }

    sort(dragons, dragons + t);

    for (int i = 0; i < t; i++) {
        if(strong > dragons[i].first) {
            strong += dragons[i].second;
        }
        else{
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";
}