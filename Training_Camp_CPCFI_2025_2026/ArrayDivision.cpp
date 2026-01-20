//Array division CSES
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

bool fun(vector<int>& a, int n, int k, ll res){
    ll sum=0, cnt=0;
    for(int i=0; i<n; i++){
        sum+=a[i];
        if(sum > res){
            cnt++;
            sum=a[i];
        }
    }
    if(cnt+1 <= k)return 1;
    return 0;
}

int main(){
    fastIo();
    int n, k; cin >> n >> k;
    vector<int> a(n);
    int aux=-1e9;
    for(int i=0; i<n; i++){
        cin >> a[i];
        aux=max(aux, a[i]);
    }
    ll l=aux, r=1e18;
    ll ans=0;
    while(l<=r){
        ll mid=(l+r)/2;
        if(fun(a, n, k, mid)){
            ans=mid;
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    cout<<ans<<'\n';
    


    return 0;
}