#include <iostream>
using namespace std;
void rec(string x, int i)
{
    int len = x.length() - 1;
    if (i > len)
    {
        return;
    }
    cout << x[i] << " ";
    return rec(x, i+1);
}
int main(){
    int t;
    cin >> t;
    while (t--)
    {
        string x;
        cin >> x;
        rec(x, 0);
        cout << "\n";
    }
}