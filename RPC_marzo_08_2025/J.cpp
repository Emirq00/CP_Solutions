#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    int n; cin >> n;
    vector<pair<int, int>> arr(n); for(int i=0; i<n; i++) cin >> arr[i].first >> arr[i].second;
    for(int i=1; i<n; i++){
        if((arr[i].first < arr[i-1].first) || (arr[i].second < arr[i-1].second)){
            cout<<"no\n"; 
            return 0;
        }
    }
    cout<<"yes\n";
    return 0;
}