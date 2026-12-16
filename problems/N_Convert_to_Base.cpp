#include <iostream>
#include <algorithm>
using namespace std;

long long toDec(string num, int base){
    long long result = 0;

    for (int i = 0; i < num.length(); i++){
        int digit;

        if (num[i] >= '0' && num[i] <= '9'){
            digit = num[i] - '0';
        }
        else{
            digit = num[i] - 'A' + 10;
        }

        result = result * base + digit;
    }

return result;
}

void toBase(long long num, int base) {
    string res = "";

    if (num == 0) {
        cout << 0 << "\n";
        return;
    }

    while (num > 0) {
        int rem = num % base;

        if (rem < 10) {
            res += (rem + '0');
        }
        else {
            res += (rem - 10 + 'A');
        }

        num /= base;
    }

    reverse(res.begin(), res.end());

    cout << res << "\n";
}

int main() {
    int x;cin >> x;
    string num;cin >> num;
    int base;cin >> base;

    if(x == 1){
        cout << toDec(num, base) << endl;
    }
    else{
        long long n = stoll(num);
        toBase(n, base);
    }

    return 0;
}