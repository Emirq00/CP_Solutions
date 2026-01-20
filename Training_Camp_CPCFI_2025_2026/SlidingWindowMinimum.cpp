#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k; cin >> n >> k;
    int x, a, b, c; cin >> x >> a >> b >> c;

    deque<pair<int, int>> dq;
    ll cur=x%c;
    int ola=0;
    // dq.emplace_back(cur, 0);
    for(int i=0; i<n; i++){

        while(!dq.empty() && dq.back().first > cur  ){
            dq.pop_back();
        }

        dq.emplace_back(cur, i);

        if(!dq.empty() && dq.front().second<=i-k)dq.pop_front();

        if(k-1<=i){
            ola^=dq.front().first;
        }

        cur=(1LL*(cur*a)%c+b)%c;

    }

    cout<<ola<<'\n';
    
    return 0; 
}