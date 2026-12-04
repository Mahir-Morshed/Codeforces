#include <iostream>
#include <string>
using namespace std;

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int max_len = 0;
    int current_len = 0;

    for (char ch : s) {
        if (ch == '#') {
            current_len++;
            max_len = max(max_len, current_len);
        } else {
            current_len = 0;
        }
    }

    int ans = (max_len + 1) / 2; // ceil(max_len / 2)
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}