#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

ll devuelveMaximo(vector<ll>& Perm, vector<ll>& A, int pos, ll k, int n){
    int turno=0; ll suma=0, SumaMax=0;
    while(turno < n && turno < k){
        suma+=A[pos-1];
        turno++;
        SumaMax=max(SumaMax, suma + (k-turno)*A[pos-1]);
        pos=Perm[pos-1];
    }
    return SumaMax;
}



void solve() {
    int n, Pb, Ps; cin >> n;
    ll k; cin >> k >> Pb >> Ps;
    vector<ll> Perm(n), A(n);
    for(int i=0; i<n; i++) cin >> Perm[i];
    for(int i=0; i<n; i++) cin >> A[i];

    ll maxB=0, maxS=0;
    maxB=devuelveMaximo(Perm, A, Pb, k, n); maxS=devuelveMaximo(Perm, A, Ps, k, n);
    // cout<<maxB<<" "<<maxS<<'\n';
    if(maxB > maxS) cout<<"Bodya\n";
    else if(maxB == maxS) cout<<"Draw\n";
    else cout<<"Sasha\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}