#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    freopen("breedflip.in", "r", stdin);
    freopen("breedflip.out", "w", stdout);
    int t = 1;
    cin >> t;
    string A, B;
    cin>>A;
    cin>>B;
    int cnt=0;
    for(int i=0; i<t-1; i++){
        if(A[i]!=B[i]&&A[i+1]==B[i+1]){
            cnt++;
        }
    }
    cout<<cnt<<"\n";
    
}