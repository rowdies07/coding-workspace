#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n;
    cin>>n;
    int a[n];
    unordered_map<int, int> m1;
    for(int i = 0; i < n; i++) {
        cin>>a[i];
        m1[a[i]]++; 
    }
    int m;
    cin>>m;
    int b[m];
    unordered_map<int, int> m2;
    for(int i = 0; i < m; i++) {
        cin>>b[i];
        m2[b[i]]++;
    }
    for(int i = 0; i < n; i++) {
        if(m1[a[i]] && m2[a[i]]) {
            cout<<a[i]<<" ";
            m1[a[i]]--;
            m2[a[i]]--;
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
        cout <<endl;
    }
    return 0;
}