#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    cin>>n;
    int arr[n];
    int k = 0;
    for(int i = 1; i <= n; i+=2) {
        arr[k++] = i;
    }
    for(int i = n; i > 0; i--) {
        if(i%2 ==0) {
            arr[k++] = i;
        }
    }
    for(auto x : arr) {
        cout<<x<< " ";
    }
}

int main() {
    int t;
    cin>>t;
    while(t--){
        solve();
        cout<<endl;
    }
}