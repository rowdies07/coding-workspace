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
    cin>>n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin>>arr[i];
    }
    int target;
    cin>>target;
    int count = 0;
    unordered_map<int, int> umap;
    for(int i = 0; i < n; i++) {
        int compliment = target - arr[i];     
        if(umap[compliment]) {
            count += umap[compliment];
        }
        umap[arr[i]]++;
    }
    cout<<count;
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
        cout <<endl;
    }
    return 0;
}