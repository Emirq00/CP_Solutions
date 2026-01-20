#include<bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >>  arr[i];
    }
    bool flag=true;
    for(int i=0; i<n-1; i++){
        if(abs(arr[i]-arr[i+1])!=5 && abs(arr[i]-arr[i+1])!=7){
            flag=false;
            break;
        }
    }

    if(flag){
        cout<< "YES"<<"\n";
    }
    else{
        cout<<"NO\n";
    }
}

int main(){
    fastIo();
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}