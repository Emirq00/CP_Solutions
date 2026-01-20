#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, k; cin >> n >> k;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    int i=0, j=n-1, cnt=0;
    while(i<j){
        if(arr[i]+arr[j]==k){
            i++;
            j--;
            cnt++;
            continue;
        }
        if(arr[i]+arr[j]<k){
            i++;
            continue;
        }
        if(arr[i]+arr[j]>k) j--;
    }
    cout<<cnt<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}