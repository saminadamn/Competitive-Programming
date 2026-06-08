#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    if (!(cin >> n)) return 0;
    
    vector<int> c(n + 1);
    vector<bool> can_delete(n + 1, true); 
    
    for (int i = 1; i <= n; i++) {
        int p, c_val;
        cin >> p >> c_val;
        
        c[i] = c_val; 
        
        //if child doesnt respect parent it cant be deleted as its root node
        if (p != -1 && c_val == 0) {
            can_delete[p] = false;
        }
    }
    
    bool printed = false;
    for (int i = 1; i <= n; i++) {
        if (c[i] == 1 && can_delete[i] == true) {
            cout << i << " ";
            printed = true;
        }
    }
    
    if (!printed) {
        cout << -1;
    }
    cout << "\n";
    
    return 0;
}
