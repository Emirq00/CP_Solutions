#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    string n, m, aux;
    cin >> n;
    cin >> m;
    int size=n.length()*2;
    int len=n.length();
    int j=0, x, cnt=0;
    for(int i=0; i<size; i++){
        if(m[j]==n[i] && i<len){
            j++;
            aux.append(1, n[i]);
            x=i-1;
            cnt=j;
        }
        else if(j!=0 && x>=0){
            if(m[cnt]==n[x]){
                aux.append(1, m[cnt]);
                cnt++;
            }
            else{
                break;
            }
            x--;
        }
    }
    if(aux==m){
        cout<<"YES"<<"\n";
    }
    else{
        cout<<"NO"<<"\n";
    }

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}