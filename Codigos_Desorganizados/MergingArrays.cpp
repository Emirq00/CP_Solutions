#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n;
    cin >> n;

}

int main() {
    fastIo();
    int t, x;
    cin >> t;
    cin>>x;
    vector<int> a(t);
    vector<int> b(x);
    for(int i = 0; i < t; i++){
        cin>>a[i];
    }
    for(int i=0; i<x; i++){
        cin>>b[i];
    }
    int i=0, y=0;
    while(i<t && y<x){
        if(a[i]<=b[y]){
            cout<<a[i]<<" ";
            i++;
        }
        else{
            cout<<b[y]<<" ";
            y++;
        }
    }
    if(y<x){
        while(y<x){
            cout<<b[y]<<" ";
            y++;
        }
    }
    if(i<t){
        while(i<t){
            cout<<a[i]<<" ";
            i++;
        }
    }
}