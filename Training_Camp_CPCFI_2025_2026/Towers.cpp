#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> a(n); 
    multiset<int> ola;
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    for(int i=0; i<n; i++){
        auto it=ola.upper_bound(a[i]);
        if(it == ola.end()){
            ola.insert(a[i]);
        }
        else{
            ola.insert(a[i]);
            ola.erase(it);
        }
    }
    cout<<ola.size()<<'\n';
    return 0;
}