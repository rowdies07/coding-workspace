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
    for(int i = 0; i < n; i++) {
        if(i % 2) {
            for(int j = m-1; j >= 0; j--) {
                cout<<a[i][j]<<" ";
            }
        }
        else{ 
            for(int j = 0; j < m; j++) {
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