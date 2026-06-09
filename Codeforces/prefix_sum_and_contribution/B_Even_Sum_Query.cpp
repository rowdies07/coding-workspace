#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    int n;
    cin>>n;
    vector<int> vi;
    for(int i = 0; i < n; i++) {
        int p;
        cin>>p;
        vi.push_back(p);
    }
    vector<int> prefixSum;
    int sum = 0;
    for(int i = 0; i < n; i++) {
        if(i % 2 != 0)    
            sum += vi[i];
        prefixSum.push_back(sum);
    }
    int query;
    cin>>query;
    while(query--) {
        int l;
        int r;
        cin>>l>>r;
        l = l - 1;
        r = r - 1;
        if(l == 0){
            cout<<prefixSum[r]<<endl;
        }
        else {
            cout<<prefixSum[r] - prefixSum[l-1]<<endl;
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