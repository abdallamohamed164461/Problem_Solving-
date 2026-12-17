#include <iostream>
using namespace std;
int main(){
    string n;cin >> n;
    string add = "9999";
    string mul = "9999";
    string sum = "";
    int carry = 0;
    int i = n.size() - 1, j = add.size() - 1;
    while(i >= 0 || j >= 0 || carry){
        if(i < 0 && j < 0 && carry == 0) break;
        int digitN = (i >= 0) ? n[i] - '0' : 0;
        int digitAdd = (j >= 0) ? add[j] - '0' : 0;
        int total = digitN + digitAdd + carry;
        sum += (total % 10) + '0';
        carry = total / 10;
        i--; j--;
    }
    reverse(sum.begin(), sum.end());
    cout << sum << endl;


    string product = "";
    carry = 0;
    for(int k = n.size() - 1; k >= 0; k--){
        int digitN = n[k] - '0';
        int total = digitN * 9999 + carry;
        product += (total % 10) + '0';
        carry = total / 10;
    }
    while(carry){
        product += (carry % 10) + '0';
        carry /= 10;
    }
    reverse(product.begin(), product.end());
    cout << product << endl;

    return 0;
}