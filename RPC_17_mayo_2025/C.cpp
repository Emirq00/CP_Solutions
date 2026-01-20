#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

vector<ll> operaciones(ll max_r) 
{
    vector<ll> ops(max_r + 1, 0);
    for (ll i = 1; i <= max_r; i++)  
    {
        if (i % 2 == 1) {
            ops[i] = 1 + ops[i - 1];
        } else { 
            ops[i] = 1 + ops[i / 2];
        }
    }
    return ops;
}

vector<ll> prefix_s(const vector<ll>& ops) {
    vector<ll> prefix(ops.size(), 0);
    prefix[0] = ops[0];
    for (ll i = 1; i < (int)ops.size(); i++) {  
        prefix[i] = prefix[i - 1] + ops[i];
    }
    return prefix;
}

int main()
{
    fastIo();
    int q;
    cin >> q;
    
    vector<pair<ll, ll>> queries(q);
    ll max_r = 0;  
    for (int i = 0; i < q; i++) {
        cin >> queries[i].first >> queries[i].second;
        if (queries[i].second > max_r) {
            max_r = queries[i].second;
        }
    }
    
    vector<ll> ops = operaciones(max_r);
    vector<ll> prefix = prefix_s(ops);
    
    for (const auto& query : queries) 
    {
        ll l = query.first;
        ll r = query.second;
        ll resultado = prefix[r] - (l > 0 ? prefix[l - 1] : 0);
        cout << resultado << '\n';  
    }
    
    return 0;
}