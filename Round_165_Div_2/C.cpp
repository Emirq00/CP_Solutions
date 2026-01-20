#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, k; cin >> n >> k;
    vector<ll> arr(n);
    for(int i=0; i<n; i++) cin >> arr[i];
    if(n==1){
        cout<<arr[0]<<'\n';
        return;
    }
    priority_queue<pair<int, pair<int, int>>> pq;
    for(int i=1; i<n; i++){
        pair<ll, pair<int, int>> aux; aux.first=abs(arr[i]-arr[i-1]); aux.second.first=i; aux.second.second=i-1;
        pq.push(aux);
    }
    
    // while(!pq.empty()){
    //     pair<int, pair<int, int>> aux=pq.top();
    //     pq.pop(); 
    //     cout<<aux.first<<" "<<aux.second.first<<" "<<aux.second.second<<'\n';
    // }
    vector<bool> visitados(n, false);
    for(int i=0; i<k; i++){
        pair<int, pair<int, int>> aux=pq.top();
        pq.pop();
        
        if(arr[aux.second.first] > arr[aux.second.second] && !visitados[aux.second.first]){
            arr[aux.second.first]=arr[aux.second.second]; visitados[aux.second.first]=1;
            if(aux.second.first-1>=0){
                pair<ll, pair<int, int>> aux2; aux2.first=abs(arr[aux.second.first]-arr[aux.second.first-1]);
                aux2.second.first=aux.second.first; aux2.second.second=aux.second.first-1;
                pq.push(aux2);
            }
            if(aux.second.first+1 < n ){
                pair<ll, pair<int, int>> aux2; aux2.first=abs(arr[aux.second.first]-arr[aux.second.first+1]);
                aux2.second.first=aux.second.first; aux2.second.second=aux.second.first+1;
                pq.push(aux2);
            }
        }
        else if(!visitados[aux.second.second]){
            arr[aux.second.second]=arr[aux.second.first]; visitados[aux.second.second]=1;
            if(aux.second.second-1>=0){
                pair<ll, pair<int, int>> aux2; aux2.first=abs(arr[aux.second.second]-arr[aux.second.second-1]);
                aux2.second.first=aux.second.second; aux2.second.second=aux.second.second-1;
                pq.push(aux2);
            }
            if(aux.second.second+1 < n ){
                pair<ll, pair<int, int>> aux2; aux2.first=abs(arr[aux.second.second]-arr[aux.second.second+1]);
                aux2.second.first=aux.second.second; aux2.second.second=aux.second.second+1;
                pq.push(aux2);
            }
        }
    }
    ll ans=0;
    for(ll ola:arr){
        ans+=ola;
        // cout<<ola<<'\n';
    }
    cout<<ans<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    
    for(int i = 0; i < t; i++) solve();
}


// 1 2 2 2 2 3

//  0 0 1 1





