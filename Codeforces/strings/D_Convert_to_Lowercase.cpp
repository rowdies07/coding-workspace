#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    char ch;
    cin>>ch;
    if(ch >= 'A' and ch <= 'Z')
        cout<<(char)(ch + 32);
    else
        cout<<ch;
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