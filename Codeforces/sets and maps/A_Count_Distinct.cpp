#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define vi vector<int>
#define pii pair<int,int>
#define F first
#define S second
#define endl "\n"

const int MOD = 1e9 + 7;

void solve() {
    int n;
    cin>>n;
    set<int> s;
    while(n--) {
        int p;
        cin>>p;
        s.insert(p);
    }
    cout<<s.size();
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