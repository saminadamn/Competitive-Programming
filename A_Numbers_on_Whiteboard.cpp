#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    // The minimum target number is always 2
    cout << 2 << '\n';

    int cur = n;
    // Loop backwards from n-1 down to 1
    for (int i = n - 1; i >= 1; i--) {
        // Condition ensures the smaller number is always printed on the left
        if (i < cur) {
            cout << i << " " << cur << '\n';
        } else {
            cout << cur << " " << i << '\n';
        }
        
        // Correct ceiling division simulation: ceil((i + cur) / 2.0)
        cur = (i + cur + 1) / 2;
    }
}

int main() {
    // Optimize standard input/output operations for competitive programming
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
