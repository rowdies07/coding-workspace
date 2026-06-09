#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int prefixSum[n];
    unordered_set<char> vowel = {'a', 'e', 'i', 'o', 'u', 'A', 'E','I', 'O', 'U'};
    int sum = 0;
    for(int i = 0; i < n; i++) {
        if(vowel.contains(s[i])) {
            sum += 1;
        }
        prefixSum[i] = sum;
    }

    int query;
    cin>>query;
    while(query--) {
        int l, r;
        cin>>l>>r;
        l--;r--;
        if(l == 0) {
            cout<<prefixSum[r]<<endl;
        }
        else{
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