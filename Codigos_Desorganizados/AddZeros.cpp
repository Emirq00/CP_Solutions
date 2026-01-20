#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
int binarySearch(vector<ll>& arr, ll target){
    int left = 0, right = arr.size() - 1, result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            result = mid;  
            right = mid - 1;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;  
}
 
void dfs(int index, vector<pair<ll, int>>& pares, vector<ll>& busqueda, ll n, vector<ll>& dp, vector<bool>& visitados){
    while(busqueda[index]==n){
        visitados[index]=1;
        int aux=binarySearch(busqueda, pares[index].first + pares[index].second);
        if(aux != -1 && !visitados[aux]){ 
            // cout<<busqueda[index]<<" "<<busqueda[aux]<<'\n';
            dfs(aux, pares, busqueda, n+pares[index].second, dp, visitados);
            dp[index] = max(dp[index], pares[index].second + dp[aux]);
        }
        else if(aux!=-1) dp[index]=pares[index].second + dp[aux];
        else dp[index]=pares[index].second;

        if(index+1<n && busqueda[index+1]==n && !visitados[index+1]){
            dfs(index+1, pares, busqueda, n, dp, visitados);
            dp[index]=max(dp[index], dp[index+1]);
            break;
        }
        else break;
    }
 
 
}
 
 
 
void solve() {
    int n;
    cin >> n;
    vector<ll> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    if(n==1){
         cout<<1<<'\n';
         return;
    }
    vector<pair<ll, int>> pares(n);
    for(int i=0; i<n; i++){
        pares[i].first=arr[i]+i;
        pares[i].second=i;
    }
    vector<ll> busqueda(n);
    sort(pares.begin(), pares.end());
    vector<bool> visitados(n, false);
    for(int i=0; i<n; i++) busqueda[i]=pares[i].first;
    
    // cout<<binarySearch(busqueda, 5)<<'\n';
    vector<ll> dp(n, 0);
    for(int i=0; i<n; i++){
        if(busqueda[i]==n){
            dfs(i, pares, busqueda, n, dp, visitados);
            break;
        } 
    }
    sort(dp.begin(), dp.end());
    // for(int aux:dp){
    //     cout<<aux<<' ';
    // }
    ll result=n+dp[dp.size()-1];
    cout<<result<<'\n';
    
}
 
int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}