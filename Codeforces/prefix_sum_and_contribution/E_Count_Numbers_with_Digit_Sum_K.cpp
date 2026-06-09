#include <bits/stdc++.h>
using namespace std;

#define int long long

int sumofDigits(int x) {
    int sumOfDigits = 0;
    while(x) {
        sumOfDigits += x%10;
        x /= 10;
    }
    return sumOfDigits;
}

void solve() {
    int n, q, target;
    cin>>n>>q>>target;
    vector<int> vi;
    for(int i = 0; i < n; i++) {
        int p;
        cin>>p;
        vi.push_back(p);
    }
    vector<int> prefixSum;
    int sum = 0;
    for(auto x : vi) {
        if(target == sumofDigits(x))
            sum += 1;
        prefixSum.push_back(sum);
    }
    while(q--) {
        int l, r;
        cin>>l>>r;
        l--;r--;
        if(l == 0) 
            cout<<prefixSum[r]<<endl;
        else    
            cout<<prefixSum[r] - prefixSum[l-1]<<endl;    }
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