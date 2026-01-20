#include<bits/stdc++.h>
using namespace std;
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define ll long long
void solve(){
    ll n;
    cin >> n;
    multiset<ll> multi;
    
 
    for(int i=0; i<n; i++){
        int aux=0;
        cin >> aux;
        multi.insert(aux);
    }
    
    auto it=multi.begin();
    ll min=*it;
    auto it2=prev(multi.end());
    ll max=*it2;
    
    
 
    ll a=multi.count(min), b=multi.count(max);
    ll result=0;
    if(min==max){
        result=a*(b-1);
    }
    else{
        result=a*b*2;
    }
    cout<<result<<"\n";
}
 
int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}