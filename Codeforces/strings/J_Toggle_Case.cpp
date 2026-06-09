#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define vi vector<int>
#define pii pair<int,int>
#define F first
#define S second

const int MOD = 1e9 + 7;

void solve() {
    string s;
    cin>>s;
    for(int i = 0; i < s.length(); i++) {
        if(s[i] >= 'A' and s[i] <= 'Z')
            s[i] += 32;
        else
            s[i] -= 32;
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