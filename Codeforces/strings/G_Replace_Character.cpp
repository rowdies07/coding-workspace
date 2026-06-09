#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    string s;
    cin>>s;
    char ch1, ch2;
    cin>>ch1>>ch2;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == ch1) {
            s[i] = ch2;
        }
    }
    cout<<s;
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