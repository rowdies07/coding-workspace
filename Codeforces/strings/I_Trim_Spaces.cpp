#include <bits/stdc++.h>
using namespace std;

#define int long long


void solve() {
    string s;
    getline(cin, s);
    int j = 0;
    string str;
    for(int i = 0; i < s.length(); i++) {
        if(s[i] != ' ') {
            cout<<s[i];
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