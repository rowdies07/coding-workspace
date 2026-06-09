#include <bits/stdc++.h>
using namespace std;

#define int long long

string solve() {
    int n, m, x;
    cin>>n>>m>>x;
    int a[n][m];
    for(int i = 0; i < n; i++) { 
        for(int j = 0; j < m; j++) {
            cin>>a[i][j];
        }
    }
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(a[i][j] == x)
                return "true";
        }
    }
    return "false";

}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
        cout<<solve();
        // cout <<endl;
    }
    return 0;
}