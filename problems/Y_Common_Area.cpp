#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    int count = 1;

    while (t--) {
        int n;
        cin >> n;
        int maxx = -1000000000;
        int minx = 1000000000;
        int maxy = -1000000000;
        int miny = 1000000000;

        for (int i = 0; i < n; i++) {
            int x1, y1, x2, y2;
            cin >> x1 >> y1 >> x2 >> y2;
            maxx = max(maxx, x1);
            minx = min(minx, x2);
            maxy = max(maxy, y1);
            miny = min(miny, y2);
        }
        cout << "Case #" << count << ": ";
        if(maxx<=minx && maxy<=miny){
            long long area = 1LL*(minx-maxx)*(miny-maxy);
            cout << area << '\n';
        }else{
            cout << 0 << '\n';
        }
        count++;
    }
}