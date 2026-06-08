#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int num = 1;
        int ans = 1;

        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == 'R')
            {
                ans = max(ans, num);
                num = 1;
            }
            else
            {
                num++;
            }
            
        }
        ans = max(ans, num);
            cout << ans << endl;

    }
}