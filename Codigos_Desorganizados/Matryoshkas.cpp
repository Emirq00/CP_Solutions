#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
void solve(){
    int t = 1;
    cin >> t;
    int w;
    multiset<int> a;
    for(int i=0; i<t; i++){
        cin>>w;
        a.insert(w);
    }
    int cnt=0;
    auto it=a.begin();
    while(!a.empty()){
        auto it2=a.find(*it+1);
        if(it2!=a.end()){
            it=a.erase(it);
            it=it2;
        }
        else{
            it=a.erase(it);
            it=a.begin();
            cnt++;
        }
    }
    cout<<cnt<<"\n";
}
 
 
int main() {
    fastIo();
    int d;
    cin>>d;
    for(int i=0; i<d; i++){
        solve();
    }
}