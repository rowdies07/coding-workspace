#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MOD = 1e9 + 7;

void solve() {
    int n, q;
    cin>>n>>q;
    vector<int> vi;
    for(int i = 0; i < n; i++) {
        int p;
        cin>>p;
        vi.push_back(p);
    }
    vector<int> prefixSum;
    int sum = 0;
    for(int i = 0; i < n; i++) {
        if(i%2 == 0) {
            sum += vi[i];
        }
        else {    
            sum -= vi[i];
        }
        prefixSum.push_back(sum);
    }
    while(q--){
        int l, r;
        cin>>l>>r;
        l--;r--;
        int ans;
        if(l == 0) {
            ans = prefixSum[r];
            cout<<ans<<endl;
        }
        else {    
            ans  = prefixSum[r]- prefixSum[l-1];
            if(l%2) {
                ans = -ans;
            }
            cout<<ans<<endl;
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