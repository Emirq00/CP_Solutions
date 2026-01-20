#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int k, q;
    cin >> k;
    cin>>q;
    vector<int> a(k);
    vector<int> b(q);
    for(int i=0; i<k; i++){
        cin>>a[i];
    }
    for(int i=0; i<q; i++){
        cin>>b[i];
    }
    int result;
    for(int i:b){
        if(a[0]<=i){
            result=a[0]-1;
        }
        else{
            result=i;
        }
        cout<<result<<" ";
    }
    cout<<"\n";



}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}