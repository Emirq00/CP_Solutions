#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    vector<int> a(5), b(4);
    for(int i=0; i<5; i++){
        cin >> a[i];
    }
    for(int i=0; i<4; i++){
        cin >> b[i];
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    for(int i=0; i<4; i++){
        if(a[i]!=b[i]){
            cout<<a[i]<<'\n';
            return 0;
        }
    }
    cout<<a[4]<<'\n';
    return 0;
}