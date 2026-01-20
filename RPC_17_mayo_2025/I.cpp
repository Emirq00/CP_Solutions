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
    ll n;
    cin>>n;
    vi grades(5, -1);
    ll happy=0, happier=0, happiest=0;
    for(ll i=0; i<n; i++){
        ll totalSuperior=0;
        ll grade;
        cin>>grade;
        if(grade>grades[0]){totalSuperior++; grades[0]=grade;}
        cin>>grade;
        if(grade>grades[1]){totalSuperior++; grades[1]=grade;}
        cin>>grade;
        if(grade>grades[2]){totalSuperior++; grades[2]=grade;}
        cin>>grade;
        if(grade>grades[3]){totalSuperior++; grades[3]=grade;}
        cin>>grade;
        if(grade>grades[4]){totalSuperior++; grades[4]=grade;}

        if(totalSuperior==3) happy++;
        if(totalSuperior==4) happier++;
        if(totalSuperior==5) happiest++;
    }
    cout<<happy<<" "<<happier<<" "<<happiest<<endl;
}