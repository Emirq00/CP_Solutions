#include<bits/stdc++.h>
using namespace std;
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

void solve(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    int menor, mayor;
    sort(arr.begin(), arr.end());
    menor=arr[0];
    sort(arr.rbegin(), arr.rend());
    mayor=arr[0];
    vector<int> b(n), c(n);
    b[0]=mayor;
    for(int i=1; i<n; i++){
        b[i]=menor;
    }
    for(int i=0; i<n; i++){
        c[i]=mayor;
    }
    int result=0;
    for(int i=0; i<n; i++){
        result+=c[i]-b[i];
    }
    cout<<result<<"\n";
}

int main(){
    fastIo();
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}