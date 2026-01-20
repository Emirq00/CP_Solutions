#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int x, y, k;
    cin >> x >> y >> k;
    int total=0;
    total+=max(x, y);

    if(x<y && y-x >k){
        total=total+(total-(x+k));
    }
    cout<<total<<'\n';

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}