#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

int main() {
    int N, T, x, y, urutan1, urutan2;
    cin >> N;
    int arr[2][N];
    memset(arr, 0, sizeof(arr));
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < N; j++) {
            cin >> arr[i][j];
        }
    }

    cin >> T;

    char P, Q;
    while (T--) {
        cin >> P >> x >> Q >> y;

        if (P == 'A') {
            urutan1 = 0;
        } else {
            urutan1 = 1;
        }

        if (Q == 'A') {
            urutan2 = 0;
        } else {
            urutan2 = 1;
        }

        swap(arr[urutan1][x-1], arr[urutan2][y-1]);
    }

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < N; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

