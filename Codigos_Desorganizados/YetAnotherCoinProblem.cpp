#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n;
    cin >> n;
    map<int, int> mp;
    mp[0]=0;
    mp[1]=1;
    mp[2]=2;
    mp[3]=1;
    mp[4]=2;
    mp[5]=3;
    mp[6]=1;
    mp[7]=2;
    mp[8]=3;
    mp[9]=2;
    mp[10]=1;
    mp[11]=2;
    mp[12]=2;
    mp[13]=2;
    mp[14]=3;
    mp[15]=1;
    ll cnt=n/15;
    ll mod=n%15;
    ll result=0;
    ll aux=0, a=0, b=0;
    
    if(cnt==0){
        cout<<mp[mod]<<"\n";
    }
    else{
        a+=cnt+mp[mod];
        cnt-=1;
        mod+=15;
        while(mod>=10){
            mod-=10;
            aux++;
        }

        b=cnt+aux+mp[mod];

        result=min(a, b);

        cout<<result<<"\n";
    }
}





int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}