#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin>>arr[i];
    }
    int i = 0; 
    int j = n-1;
    while(i < j) {
        arr[i] += arr[j];
        arr[j] = arr[i]-arr[j];
        arr[i] -= arr[j];
        i++;
        j--;
    }

    for(auto x : arr)
        cout<<x<<" ";
}