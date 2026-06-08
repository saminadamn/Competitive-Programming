#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<string> arr(n);
    // first last letter of word and then no of letters of first and last letters
    
        for (int i = 0; i <= n; i++)
        {
            cin >> arr[i];
        }
        for (int i = 0; i < n; i++)
        {
            if (arr[i].size() > 10)
            {
                cout << arr[i].front() << arr[i].size() - 2 <<  arr[i].back() << endl;
            }
            else
            {
                cout << arr[i] << endl;
            }
        }
}