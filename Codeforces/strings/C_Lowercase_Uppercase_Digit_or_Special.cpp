#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    char ch;
    cin>>ch;
    if(ch >= 'a' && ch <= 'z')
        cout<<"Lowercase";
    else if(ch >= 'A' && ch <= 'Z')
        cout<<"Uppercase";
    else if(ch >= '0' && ch <= '9')
        cout<<"Digit";
    else
        cout<<"Special";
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