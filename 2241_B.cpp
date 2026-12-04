#include <iostream>

using namespace std;

void solve() {
    long long x;
    cin >> x;
    
    // Find 10^(length of x)
    long long power_of_ten = 1;
    long long temp = x;
    while (temp > 0) {
        power_of_ten *= 10;
        temp /= 10;
    }
    
    // Your strategy: y = 10^L + 1
    long long y = power_of_ten + 1;
    cout << y << "\n";
}

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}