#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, x, y; cin >> n >> x >> y;
    vector<int> arr(n, -1);
    x--; y--;
    arr[x]=0;
    if (x + 1 < n) arr[x+1]=1;
    else arr[0]=1;
    
    if (x-1>=0) arr[x-1]=1;
    else arr[n-1]=1;

    if(arr[y]==-1){
        arr[y]=1;
        if (y + 1 < n && arr[y + 1] == -1) arr[y + 1] = 0;
        else if (y + 1 == n && arr[0] == -1) arr[0] = 0;
        
        if (y - 1 >= 0 && arr[y - 1] == -1) arr[y - 1] = 0;
        else if (y - 1 < 0 && arr[n - 1] == -1) arr[n - 1] = 0;
    }

    int cnt = (x + 1 == n) ? 0 : x + 1;

    for(int i=0; i<n; i++){


        int prev = (cnt == 0) ? arr[n - 1] : arr[cnt - 1];
        int aft = -1;

        if (cnt + 1 < n && arr[cnt + 1] != -1) aft = arr[cnt + 1];
        else if (cnt + 1 == n && arr[0] != -1) aft = arr[0];

        if (aft == -1) {
            if (cnt + 1 == n) arr[0] = prev, aft = arr[0];
            else arr[cnt + 1] = prev, aft = arr[cnt + 1];
        }

        if(cnt == x || cnt==y){
            cnt=(cnt+1)%n;
            continue;
        }

        if (arr[cnt] == prev || arr[cnt] == aft) arr[cnt] = 2;
        cnt = (cnt + 1) % n; 
    }
    
    
    for(auto &it:arr) cout<<it<<" ";
    cout<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}