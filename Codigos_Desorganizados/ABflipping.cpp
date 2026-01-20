#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
void solve() {
    int x;
    cin>>x;
    string n;
    cin >> n;
    vector<pair<int, int>> w;
    for(int i=0; i<x; i++){
        pair<int, int> q;
        q.first=i;
        q.second=1;
        w.push_back(q);
    }
    int y=x-1, i=0, cnt=0;
    for(; i<x-1; i++){
        if(n[i]=='A'&&n[i+1]=='B'&&w[i].second==1){
            n[i]='B';
            n[i+1]='A';
            cnt++;
            w[i].second=0;
        }
        if(n[y]=='B'&&n[y-1]=='A'&&w[y-1].second==1){
            n[y]='A';
            n[y-1]='B';
            cnt++;
            w[y-1].second=0;
        }
        y--;
    }
    cout<<cnt<<"\n";
}
int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}