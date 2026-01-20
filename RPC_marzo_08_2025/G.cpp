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

float r(float num) {
    //cout<<(std::round(num * 10) / 10)<<endl;
    return (std::round(num * 10) / 10);
}
int main() {
    fastIO();
    // vector<string> nums;
    ll n;
    cin>>n;
    queue<string> numsMas1;
    queue<string> numsMas2;
    float total=0;

    f(i,n){
        string aux;
        cin>>aux;
        if(aux[aux.size()-1]=='3' || aux[aux.size()-1]=='8'){
            numsMas1.push(aux);
        }else if(aux[aux.size()-1]=='4' || aux[aux.size()-1]=='9'){
            numsMas2.push(aux);
        }else{
            // cout<<aux;
            if(aux[aux.size()-1]=='5'){
                total+=stof(aux);
            }else if(r(stof(aux))<=stof(aux)){
                // cout<<r(stof(aux))<<endl;
                total+=r(stof(aux));
            }else{
                total+=r(stof(aux))-0.05;
            }
        }
    }
    //caso 1_ +1 +2
    while(!numsMas1.empty() && !numsMas2.empty()){
        float suma=stof(numsMas1.front())+stof(numsMas2.front());
        if(r(suma)<=suma){
            total+=r(suma);
        }else{
            total+=r(suma)-0.05;
        }
        numsMas1.pop();
        numsMas2.pop();
    }

    //caso 2: +2 +2 +2
    while(!numsMas2.empty() && numsMas2.size()>=3){
        float uno=stof(numsMas2.front());
        numsMas2.pop();
        float dos=stof(numsMas2.front());
        numsMas2.pop();
        float tres=stof(numsMas2.front());
        numsMas2.pop();
        if(r(uno+dos+tres)<=uno+dos+tres){
            total+=r(uno+dos+tres);
        }else{
            total+=r(uno+dos+tres)-0.05;
        }
    }

    //cas0 3: +1 +1 +1 +1
    while(!numsMas1.empty() && numsMas1.size()>=4){
        float uno=stof(numsMas1.front());
        numsMas1.pop();
        float dos=stof(numsMas1.front());
        numsMas1.pop();
        float tres=stof(numsMas1.front());
        numsMas1.pop();
        float cuatro=stof(numsMas1.front());
        numsMas1.pop();
        if(r(uno+dos+tres+cuatro)<=uno+dos+tres+cuatro){
            total+=r(uno+dos+tres+cuatro);
        }else{
            total+=r(uno+dos+tres+cuatro)-0.05;
        }
    }

    while(!numsMas1.empty()){
        total+=stof(numsMas1.front());
        numsMas1.pop();
    }
    while(!numsMas2.empty()){
        // cout<<stof(numsMas2.front())<<endl;
        total+=stof(numsMas2.front());
        numsMas2.pop();
    }

    cout<<fixed << std::setprecision(2) <<total<<'\n';
}