#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    int n;
    cin>>n;
    int arr[n];
    int freq[10] = {0};
    for(int i = 0; i < n; i++) {
        cin>>arr[i];
        freq[arr[i]]++;
    }
    for(int i = size(freq)-1; i >= 0; i--) {
        while(freq[i]--) {
            cout<<i;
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
