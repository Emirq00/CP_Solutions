#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m; cin >> n >> m; 
    multiset<pair<int, int>> multi;
    vector<int> a(m);
    for(int i=0; i<n; i++){
        int aux; cin >> aux;
        multi.insert({i, aux});
    }
    for(int i=0; i<m; i++){
        cin >> a[i];
        auto it = multi.lower_bound({INT_MIN, a[i]});
        if(it != multi.end()){
            cout<<it->first+1<<' ';
            multi.insert({it->first, it->second-a[i]});
            multi.erase(it);
        }
        else{
            cout<<"0 ";
        }
    }
    cout<<'\n';


    return 0;
}