#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define vi vector<int>
#define pii pair<int,int>
#define F first
#define S second
#define endl "\n"

const int MOD = 1e9 + 7;

void solve() {
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin>>arr[i];
    }
    int t;
    int flag = 0;
    cin>>t;
    int l = 0;
    int r = n - 1;
    while(l <= r) {
        int mid = l+(r-l)/2;
        if(mid == t) {
            cout<<"YES";
            flag = 1;
        }
        else if(mid > t){
            r = mid-1;
        }
        else {
            l = mid+1;
        }
    }
    if(flag == 0)
        cout<<"NO";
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