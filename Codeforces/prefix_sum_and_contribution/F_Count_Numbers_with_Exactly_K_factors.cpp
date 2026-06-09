#include <bits/stdc++.h>
using namespace std;

#define int long long

int numOfFactor(int n) {
   int numOfFactors = 0;
    for(int i = 1; i * i <= n; i++) {
        if(n % i == 0){
            if(n/i != i)
                numOfFactors+=2;
            else
                numOfFactors++;
        }
    }
    return numOfFactors;
}

void solve() {
    int n, q, K;
    cin>>n>>q>>K;
    vector<int> vi;
    for(int i = 0; i < n; i++) {
        int p;
        cin>>p;
        vi.push_back(p);   
    }
    vector<int> prefixSum;
    int sum = 0;
    for(int x : vi) {
        if(K == numOfFactor(x))
            sum+=1;
        prefixSum.push_back(sum);
    }
    while(q--) {
        int l, r;
        cin>>l>>r;
        l--;r--;
        if(l==0)
            cout<<prefixSum[r]<<endl;
        else    
            cout<<prefixSum[r]- prefixSum[l-1]<<endl;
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