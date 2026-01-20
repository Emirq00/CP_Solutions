#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    ll t = 1, sum=0;
    cin >> t;
    cin>>sum;
    vector<pair<ll, ll>> a;
    for(int i=0; i<t; i++){
        pair<ll, ll> b;
        cin>>b.first;
        b.second=i+1;
        a.push_back(b);
    }
    sort(a.begin(), a.end());
    bool y=false;
    int in=0, en=t-1;
    for(ll i=0; i<t-1; i++){
        if(a[in].first+a[en].first==sum){
            y=true;
            break;
        }
        else if(a[in].first+a[en].first<sum){
            in++;
        }
        else{
            en--;
        }
    }
    if(y==true){
        if(a[in].second>a[en].second){
            cout<<a[en].second<<" "<<a[in].second<<"\n";
        }
        else{
            cout<<a[in].second<<" "<<a[en].second<<"\n";
        }
    }
    else{
        cout<<"IMPOSSIBLE"<<"\n";
    }
    
}