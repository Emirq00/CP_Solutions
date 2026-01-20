#include <bits/stdc++.h>
using namespace std;
#define ll long long


int bellmanFord(int& V, vector<vector<int>>& edges, int src, vector<int>& p) {
    
    // Initially distance from source to all 
    // other vertices is not known(Infinite).
	vector<ll> dist(V, 0);
	dist[src] = 0;
    int x = -1;
  
	// Relaxation of all the edges V times, not (V - 1) as we
    // need one additional relaxation to detect negative cycle
	for (int i = 0; i < V; i++) {
	    x = -1;
		for (const auto& edge : edges) {
			int u = edge[0];
			int v = edge[1];
			ll wt = edge[2];
            // cout<<u<<" "<<v<<" "<<wt<<'\n';
			if (dist[u] + wt < dist[v]) {
			    
                // If this is the Vth relaxation, then there is
                // a negative cycle

                p[v]=u;
                x = v;
                dist[v] = dist[u] + wt;
                
            }
            
		}
        if (x == -1) break;
	}
    if (x == -1) return -1;
    for(int i=0; i<V; i++) x=p[x];
    return x;
}

void print(vector<int>& p, int& u){
    vector<int> ans;
    int aux=p[u];
    ans.push_back(u);
    while(aux!=u){
        ans.push_back(aux);
        aux=p[aux];
    }
    ans.push_back(aux);
    for(int i=(int)ans.size()-1; i>=0; i--){
        cout<<ans[i]<<" ";
    }
    cout<<'\n';
}



int main(){

    

    int n, m; cin >> n >> m;
    vector<vector<int>> edges;
    vector<int> p(n+1, -1);
    for(int i=0; i<m; i++){
        int a, b, c; cin >> a >> b >> c;
        edges.push_back({a, b, c});
    }
    for(int i=1; i<=n; i++){
        edges.push_back({0, i, 0});
    }
    
    n++;
    // for(vector<int> edge:edges){
    //     cout<<edge[0]<<' ';
    //     cout<<edge[1]<<" "<<edge[2]<<"\n";
    // }
    int s = bellmanFord(n, edges, 0, p);

    if(s==-1){
        cout<<"NO\n";
    }
    else{
        cout<<"YES\n"; 
        print(p, s);
    }
    return 0;
}