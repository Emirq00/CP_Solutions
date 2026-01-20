#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    int len=n/2-1;
    for(int i=0; i<len; i++){
        if(arr[n-(i+1)]!=arr[i]){
            if(arr[i]==arr[i+1]){
                if(arr[i-1]!=arr[n-(i+1)] && arr[i+1]!=arr[n-(i+1)]){
                    int aux=arr[n-(i+1)];
                    arr[n-(i+1)]=arr[i];
                    arr[i]=aux;
                }
            }
            
        }
    }
    int cnt=0;
    for(int i=0; i<n; i++){
        if(arr[i]==arr[i+1]){
            cnt++;
            
        }
        cout<<arr[i]<<" ";
    }
    cout<<"\n";
    cout<<cnt<<"\n";
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}