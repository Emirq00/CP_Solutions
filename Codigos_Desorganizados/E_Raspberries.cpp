#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n, k;
    cin >> n;
    cin >> k;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int product=1;
    for(int i=0; i<n; i++){
        product=arr[i]*product;
    }
    int par=-1;
    vector<pair<int, int>> modulos(n);  
    if(product%k==0){
        cout<<0<<"\n";
    } 
    else{
        for(int i=0; i<n; i++){
            modulos[i].first=arr[i]%k;
            modulos[i].second=i;
            if(arr[i]%2==0){
                par=i;
            }
        }
        if(k==4){
            sort(modulos.rbegin(), modulos.rend());
            int op=arr[modulos[0].second]+modulos[0].first;
            int op2=arr[modulos[1].second];
            for(pair<int, int> aux:modulos){
            cout<<aux.first<<" "<<aux.second<<"\n";
            }
            if(par!=-1){
                cout<<modulos[0].first<<"\n";
            }
            else if(op*op2%k==0){
                cout<<modulos[0].first<<"\n";
            }
            else{
                //cout<<modulos[1].first<<"\n";
                int result=modulos[0].first+modulos[1].first;
                cout<<result<<"\n";
            }
        }
        else{
            sort(modulos.rbegin(), modulos.rend());
            int result=k-modulos[0].first;
            cout<<result<<"\n";
            }
    }
    
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}