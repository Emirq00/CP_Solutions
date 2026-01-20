#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
map<string, vector<pair<string, long double>>> adj;
map<string, long double> in_degree;
map<string, long double> conversion;
 
void bfs(const string& base_unit) {
    conversion.clear();
    queue<string> q;
    q.push(base_unit);
    conversion[base_unit] = 1.0L;
 
    while (!q.empty()) {
        string u = q.front(); q.pop();
        for (auto &edge : adj[u]) {
            const string &v      = edge.first;
            long double  factor  = edge.second;
            if (conversion.find(v) == conversion.end()) {
                conversion[v] = conversion[u] * factor;
                q.push(v);
            }
        }
    }
}
 
 
int main() 
{
    int n, q;
    cin >> n >> q;
 
    for (int i = 0; i < n; i++) {
        double v1, v2;
        string from, to, eq;
        cin >> v1 >> from >> eq >> v2 >> to;  
    
        adj[from].emplace_back(to,   v2 / v1);
        adj[to].emplace_back(from, v1 / v2);
    }
    
 
    // ...
    for (int i = 0; i < q; i++) {
        long double value;
        string from, tmp, to;
        cin >> value >> from >> tmp >> to;
 
        bfs(from);
 
        if (conversion.count(to))
            printf("%.12Le\n", value*conversion[to]);
            // cout << (value * conversion[to]) << "\n";
        else
            cout << "impossible\n";
    }
 
 
    return 0;
}