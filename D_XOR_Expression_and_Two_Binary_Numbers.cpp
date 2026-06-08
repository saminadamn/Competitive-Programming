#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        long long n;
        int k;
        cin >> n >> k;

        string s, z;
        cin >> s >> z;

        long long c11 = 0;
        long long cd = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '1' && z[i] == '1') c11++;
            else if (s[i] != z[i]) cd++;
        }

        long long N = (1LL << k) + 1;

        long long sum_t;
        long long sum_t2;

        if (cd == 0) {
            sum_t = 0;
            sum_t2 = 0;
        } else if (k == 1) {
            sum_t = cd;
            sum_t2 = cd;
        } else {
            long long half = 1LL << (k - 1);

            sum_t = cd * half;

            sum_t2 =
                cd * half +
                cd * (cd - 1) * (1LL << (k - 2));
        }

        long long ans =
            N * c11 * (n - c11)
            + (n - 2 * c11) * sum_t
            - sum_t2;

        cout << ans << '\n';
    }

    return 0;
}