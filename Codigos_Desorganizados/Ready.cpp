#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n, m;
    cin>>n;
    cin>>m;
    vector<pair<bool, bool>> arr(n, {false, false});

    for(int i=0; i<m; i++){
        int a, b;
        cin>>a;
        cin>>b;
        if(b==1 && arr[a-1].first==false){
            arr[a-1].first=true;
        }
        if(b==2 && arr[a-1].second==false){
            arr[a-1].second=true;
        }
    }

    for(int i=0; i<n; i++){
        if(arr[i].first==true && arr[i].second==true){
            cout<<i+1<<"\n";
        }
    }

    
}