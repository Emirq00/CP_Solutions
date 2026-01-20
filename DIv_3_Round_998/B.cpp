#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, m; cin >> n >> m;
    vector<vector<int>> arr(n, vector<int>(m));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> arr[i][j];
        }
    }

    for(int i=0; i<n; i++){
        sort(arr[i].begin(), arr[i].end());
    }
    bool flag=0;
    for(int i=0; i<n; i++){
        for(int j=1; j<m; j++){
            if(arr[i][j-1]+n != arr[i][j]) flag=1;
        }
    }
    if(!flag){
        vector<pair<vector<int>, int>> orden;
        for(int i=0; i<n; i++){
            orden.push_back({arr[i], i+1});
            // orden.first=arr[i];
            // orden.second=i+1;
        }
        sort(orden.begin(), orden.end());
        for(auto &it:orden){
            cout<<it.second<<' ';
        }
    }
    else{
        cout<<-1;
    }
    cout<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}