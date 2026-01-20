#include <bits/stdc++.h>
using namespace std;    typedef long long ll;   typedef pair<ll,ll> pll;    typedef vector<int> vi;
typedef pair<int,int> pii;      typedef vector<ll> vll;     typedef vector<pll> vpll;
typedef vector<vll> vvll;     typedef vector<vpll> vvpll;       typedef vector<string> vs;
const int MOD = 1e9+7;     const int INF = INT_MAX;
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define f(i,a,n) for(ll i = a; i < n; i++)
#define f(i,n) for(ll i = 0; i < n; i++)
#define rvector(v) for(ll z=0; z<v.size(); z++){cin>>v[z];}
#define pvector(v) for(ll z=0; z<v.size(); z++){cout<<v[z]<<" ";}
#define endl "\n"
#define pb(x) push_back(x)

void fastIO() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}
int main() {
    fastIO();
    ll t;
    cin>>t;
    while(t--){
        priority_queue<ll, vector<ll>, greater<ll>> nums;
        ll n, total=0;
        cin>>n;
        for(ll i=0; i<n; i++){
            ll aux;
            cin>>aux;
            nums.push(aux);
        }
        while(nums.size()>1){
            ll num1=nums.top();
            nums.pop();
            ll   nums2=nums.top();
            nums.pop();
            total+=num1+nums2;
            nums.push(num1+nums2);
        }
        cout<<total<<endl;
    }
}