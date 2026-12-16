
#include <iostream>
using namespace std;

int main() {
    int r1, r2, c1, c2;
    cin >> r1 >> c1;

    int a1[100][100];

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> a1[i][j];
        }
    }

    cin >> r2 >> c2;

    int a2[100][100];

    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> a2[i][j];
        }
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            long long sum = 0;
            for (int k = 0; k < c1; k++) {
                sum += a1[i][k] * a2[k][j];
            }
            cout << sum << " ";
        }
        cout << "\n";
    }

    return 0;
}
