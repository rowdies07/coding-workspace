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
    if(n  ==1) {
        for(int j = 0; j < m; j++) {
            cout<<a[0][j]<<" ";
        }
        return;
    }
    if(m  == 1) {
        for(int i = 0; i < n ; i++) {
            cout<<a[i][0]<<" ";
        }
        return;
    }
    for(int j = 0; j < m; j++) {
        cout<<a[0][j]<<" ";
    }
    for(int i = 1; i < n; i++) {
        cout<<a[i][m-1]<<" ";
    }
    for(int j = m-2; j >= 0; j--) {
        cout<<a[n-1][j]<<" ";
    }
    for(int i = n-2; i > 0; i--) {
        cout<<a[i][0]<<" ";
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