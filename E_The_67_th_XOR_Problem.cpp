#include <bits/stdc++.h>
using namespace std;

class LinearBasis
{
public:
    static const int LOG = 31;
    int basis[LOG];

    LinearBasis()
    {
        memset(basis, 0, sizeof(basis));
    }

    void insertVector(int x)
    {
        for (int bit = LOG - 1; bit >= 0; bit--)
        {
            if (!(x & (1 << bit)))
                continue;

            if (!basis[bit])
            {
                basis[bit] = x;
                return;
            }

            x ^= basis[bit];
        }
    }

    int getMax()
    {
        int ans = 0;

        for (int bit = LOG - 1; bit >= 0; bit--)
        {
            ans = max(ans, ans ^ basis[bit]);
        }

        return ans;
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--)
    {
        int n;
        cin >> n;

        vector<int> a(n);

        int xr = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            xr ^= a[i];
        }

        // Even length -> invariant
        if (n % 2 == 0)
        {
            cout << xr << '\n';
        }
        else
        {
            LinearBasis lb;

            for (int x : a)
                lb.insertVector(x);

            cout << lb.getMax() << '\n';
        }
    }
}