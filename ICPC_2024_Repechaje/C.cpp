#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

struct libro{
    int pags;
    int pleasure;
    int fame;
};

int main() {
    fastIo();
    int n; cin >> n;
    vector<libro> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i].pags;
        arr[i].pags*=3;
    }
    for(int i=0; i<n; i++){
        cin >> arr[i].pleasure;
    }
    for(int i=0; i<n; i++) cin >> arr[i].fame;

    // for(int i=0; i<n; i++){
    //     cout<<"libro "<<i+1<<'\n';
    //     cout<<arr[i].pags<<'\n';
    //     cout<<arr[i].fame<<'\n';
    //     cout<<arr[i].pleasure<<'\n';
    // }
    vector<vector<ll>> dpPleasure(780+1, vector<ll>(n+1, 0)), dpFame(780+1, vector<ll>(n+1, 0));
    // sort(arr.begin(), arr.end());
    ll pleasure=-1e18, fame=-1e18;
    for(int i=1; i<=780; i++){
        for(int j=1; j<=n; j++){
            ll num=i-arr[j-1].pags;
            
            if(num>=0 && num<=480) dpPleasure[i][j]=max(dpPleasure[i][j], dpPleasure[num][j-1]+arr[j-1].pleasure);
            if(num>=0 && num<=480) dpFame[i][j]=max(dpFame[i][j], dpFame[num][j-1]+arr[j-1].fame);
            dpFame[i][j]=max(dpFame[i][j], dpFame[i][j-1]);
            dpPleasure[i][j]=max(dpPleasure[i][j], dpPleasure[i][j-1]);
            pleasure=max(pleasure, dpPleasure[i][j]);
            fame=max(fame, dpFame[i][j]);
        }
    }
    
    if(pleasure>fame) cout<<"PLEASURE\n";
    else if(pleasure<fame) cout<<"FAME\n";
    else cout<<"EITHER\n";
    return 0;

}