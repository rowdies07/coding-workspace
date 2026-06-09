#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    string s1;
    string s2;

    cin>>s1;
    cin>>s2;

    if(s1 < s2) {
        cout<<"A";
    } else if(s1 > s2){
        cout<<"B";
    } else {
        cout<<"Equal";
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