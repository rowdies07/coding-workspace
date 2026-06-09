#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    string s1, t1;
    string s2, t2;
    cin>>s1>>t1;
    cin>>s2>>t2;
    if(t1 == t2)
        cout<<"YES";
    else
        cout<<"NO";     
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