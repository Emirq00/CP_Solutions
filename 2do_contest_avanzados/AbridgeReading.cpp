#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll MAX = 1005;  
vector<ll> adj[MAX];   
bool vis[MAX];          
vector<ll> paginas(MAX); 
vector<bool> dependencia(MAX, false); 

void dfs(ll capitulo, unordered_set<ll>& dependencias) 
{
    vis[capitulo] = true;
    dependencias.insert(capitulo);
    for (int dep : adj[capitulo]) {
        if (!vis[dep]) {
            dfs(dep, dependencias);
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; i++) 
    {
        cin >> paginas[i];
    }

    for (int i = 0; i < m; i++) 
    {
        ll a, b;
        cin >> a >> b;
        adj[b].push_back(a);  
        dependencia[a] = true;
    }

    vector<ll> culminar;
    for (int i = 1; i <= n; i++) 
    {
        if (!dependencia[i]) {
            culminar.push_back(i);
        }
    }

    int min_total = INT_MAX;
    for (int i = 0; i < (int)culminar.size(); i++) 
    {
        for (int j = i + 1; j < (int)culminar.size(); j++) 
        {
            fill(vis, vis + n + 1, false);
            
            unordered_set<ll> dependencias;
            
            dfs(culminar[i], dependencias);
            
            dfs(culminar[j], dependencias);
            
            ll total = 0;
            for (int dep : dependencias) {
                total += paginas[dep];
            }
            
            if (total < min_total) {
                min_total = total;
            }
        }
    }

    cout << min_total << endl;

    return 0;
}