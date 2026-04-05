#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n][3];

    // Input
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr[i][j];
        }
    }

    int ans = 0, p = 0;

    // Processing
    for (int i = 0; i < n; i++) {
        p = 0;  // Reset count for each row
        for (int j = 0; j < 3; j++) {
            if (arr[i][j] == 1) {
                p++;
            }
        }
        if (p >= 2) {
            ans++;
        }
    }

    // Output result
    cout << ans << endl;

    return 0;
}