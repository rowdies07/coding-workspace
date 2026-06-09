#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define vi vector<int>
#define pii pair<int,int>
#define F first
#define S second

const int MOD = 1e9 + 7;

void solve() {
    string s;
    cin>>s;
    int countUpperCase = 0;
    int countLowerCase = 0;
    int countDigit = 0;
    int countSpecial = 0;
    for(int i = 0; i < s.length(); i++) {
        if(s[i] >= 'A' and s[i] <= 'Z')
            countUpperCase++;
        else if(s[i] >= 'a' and s[i] <= 'z')
            countLowerCase++;
        else if(s[i] >= '0' and s[i] <= '9')
            countDigit++;
        else    
            countSpecial++;
    }
    if(s.length() == 10 and countUpperCase and countLowerCase and countDigit and countSpecial) {
        cout<<"Strong";
        return;
    }
    cout<<"Weak";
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