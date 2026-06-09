#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    int n;
    cin>>n;
    vector<int> vi;
    int p;
    for(int i = 0; i < n; i++) {
        int p;
        cin>>p;
        vi.push_back(p);
    }
    //prefix sum
    int sum = 0;
    vector<int> prefixSum;
    for(int i = 0; i < n; i++) {
        sum += vi[i];
        prefixSum.push_back(sum);
    }
    int query;
    cin>>query;
    while(query--){
        int l;
        int r;
        cin>>l;
        cin>>r;
        l = l - 1;
        r = r - 1;
        if(l == 0){
            cout<<prefixSum[r]<<endl;
        }
        else
            cout<<prefixSum[r] - prefixSum[l-1]<<endl;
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