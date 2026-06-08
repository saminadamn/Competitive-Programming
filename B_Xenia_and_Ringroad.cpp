#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    int ini = 1;
    long long time = 0;

    for (int i = 0; i < m; i++)
    {
        int pre;
        cin >> pre;

        if (pre >= ini)
        {
            time += pre - ini;
        }

        else
        {
            time += n - (ini - pre);
        }
        ini = pre;
    }
    cout << time;
    return 0;
}
