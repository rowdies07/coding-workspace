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
    while(n--) {
        int t,l, r;
        cin>>t>>l>>r;
        if(l > r) {
            cout<<"0"<<endl;
            continue;
        }
        switch(t){
            case 1:
                //(L,R)(exclusive on both ends)
                cout<<max(0LL, r-l-1)<<endl;
                break;
            case 2:
                //[L,R)(inclusive on left, exclusive on right)
                cout<<max(0LL, r-l)<<endl;
                break;
            case 3:
                //(L,R](exclusive on left, inclusive on right)
                cout<<max(0LL, r-l)<<endl;
                break;
            case 4:
                //[L,R](inclusive on both ends)
                cout<<max(0LL, r-l+1)<<endl;
                break;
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