#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll n;
    cin >> n;

    string s; cin >> s;
    int last=s.size()-1;
    int p1=0, p2=last;
    bool flag=0;
    for(int i=0; i<last+1; i++){
        if(p2>p1 && s[p1]>s[p2]){
            flag=1;
        }
        else if(s[p1]<s[p2]){
            break;
        }
        p1++;
        p2--;
    }

    if(flag){
        for(int i=last; i>=0; i--){
            cout<<s[i];
        }
        for(int i=0; i<last+1; i++){
            cout<<s[i];
        }
    }
    else{
        for(int i=0; i<last+1; i++){
            cout<<s[i];
        }
    }
    cout<<'\n';
    
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}