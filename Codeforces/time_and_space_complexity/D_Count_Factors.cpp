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
    int count = 0;
    for(int i = 1; i <= sqrt(n); i++) {
        if(n % i == 0){
            if(n/i == i)
                count++;
            else    
                count+=2;
        }
    }
    cout<<count<<endl;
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