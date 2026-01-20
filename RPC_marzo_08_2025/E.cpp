#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pll> vpll;
typedef vector<vll> vvll;
typedef vector<vpll> vvpll;
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define f(i,a,n) for(ll i = a; i < n; i++)
#define f(i,n) for(ll i = 0; i < n; i++)
const int MOD = 1e9+7;
const int INF = INT_MAX;

void fastIO() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}
int main() {
    fastIO();
    ll n,k,p;
    cin>>n>>k>>p;
    if(k>n/2){
        if(p>=50){
            cout<<"backspace"<<'\n';
        }else{
            cout<<"continue"<<'\n';
        }
    }else{
        if(p>=50){
            cout<<"restart"<<'\n';
        }else{
            cout<<"continue"<<'\n';
        }
    }
}