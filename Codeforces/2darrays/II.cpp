#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    int n, m;
    cin>>n>>m;
    int a[n][m];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin>>a[i][j];
        }
    }
    for(int j = 0; j < m; j++) {
        if(j % 2) {
            for(int i = n-1; i >= 0; i--){
                cout<<a[i][j]<<" ";
            }
        } else {
            for(int i = 0; i < n; i++){
                cout<<a[i][j]<<" ";
            }
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
        // cout <<endl;
    }
    return 0;
}