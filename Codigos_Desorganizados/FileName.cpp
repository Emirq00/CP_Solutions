#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    string a;
    cin>>a;
    int cnt=0;
    for(int i = 0; i < t-2; i++){
        if(a[i]=='x'&&a[i+1]=='x'&&a[i+2]=='x'){
            cnt++;
        }
    }
    cout<<cnt<<"\n";
}