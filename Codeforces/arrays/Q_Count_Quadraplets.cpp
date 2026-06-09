#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

void solve() {
    int n;
    cin>>n;
    int x;
    cin>>x;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin>>arr[i];
    }
    int count = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i+1; j < n; j++) {
            for(int k = j+1; k <n; k++) {
                for(int l = k+1; l < n; l++) {
                    if(arr[i] - 2 * arr[j] + 3 * arr[k] - 4 * arr[l] == x) {
                        count++;
                    }
                }
            }
        }
    }
    cout<<count;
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