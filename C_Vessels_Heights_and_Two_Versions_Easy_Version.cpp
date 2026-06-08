#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(long long x)
{
    string s = to_string(x);
    string t = s;
    reverse(t.begin(), t.end());
    return s == t;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        long long n;
        cin >> n;

        if (n < 22)
        {
            bool found = false;

            for (long long a = 0; a <= n; a++)
            {
                if (isPalindrome(a) && (n - a) % 12 == 0)
                {
                    cout << a << " " << (n - a) << '\n';
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << -1 << '\n';
            }
            continue;
        }

        long long rem = n % 12;
        long long a;

        if (rem == 10)
        {
            a = 22;
        }
        else
        {
            a = rem;
        }

        cout << a << " " << (n - a) << '\n';
    }

    return 0;
}