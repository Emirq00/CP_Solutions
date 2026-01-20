#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    int n, m;
    cin >> n;
    cin>>m;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    string aux(m,'B');
   
    for(int i=0; i<n; i++){
        int r1=arr[i]-1;
        int r2=m-arr[i];
        if(aux[min(r1, r2)]=='B'){
            aux[min(r1, r2)]='A';
        }
        else{
            aux[max(r1, r2)]='A';
        }
    }
    cout<<aux<<"\n";

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}