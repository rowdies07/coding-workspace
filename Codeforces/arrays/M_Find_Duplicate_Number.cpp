#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define vi vector<int>
#define pii pair<int,int>
#define F first
#define S second
#define endl '\n'

const int MOD = 1e9 + 7;

void solve() {
    int n;
    cin >> n;
    int arr[n];
    
    for(int i = 0; i < n; i++) {
        cin>>arr[i];
    }
    int x = 0;
    for(auto p : arr) {
        x^=p;
    }
    for(int i = 0; i < n-1; i++) {
        x^=i;
    }
    cout<<x;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
        cout <<endl;
    }
    return 0;
}