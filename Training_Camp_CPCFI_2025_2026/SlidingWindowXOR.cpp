#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k; cin >> n >> k;
    int x, a, b, c; cin >> x >> a >> b >> c;
    vector<int> arr(n), pre(n+1);

    for(int i=0; i<n; i++){
        if(i==0)arr[i]=x%c;
        else arr[i]=((1LL*arr[i-1]*a)%c+b)%c;
        pre[i+1]=pre[i]^arr[i];
    }

    int ola=0;
    for(int i=k; i<=n; i++){
        int ans=pre[i]^pre[i-k];
        ola^=ans;
    }
    cout<<ola<<'\n';
    return 0;
}