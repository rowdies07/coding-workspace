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
    int n, m;
    cin>>n>>m;
    int a[n][m];
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin>>a[i][j];
        }
    }
    int minCount = 0;
    int row = -1;
    for(int i = 0; i < n; i++) {
        int count = 0;
        for(int j = 0; j < m; j++) {
            if(a[i][j] == 1){
                count++;
            }
        }
        if(count > minCount) {
            minCount = count;
            row = i;
        }
    }
    cout<<row;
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