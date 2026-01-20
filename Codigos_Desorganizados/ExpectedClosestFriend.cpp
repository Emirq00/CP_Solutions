#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 10e9


void addvertex(vector<vector<pair<ll, ll>>>& grafo){
    vector<pair<ll, ll>> aux;
    grafo.push_back(aux);
}

void addEdge(vector<vector<pair<ll, ll>>>& grafo, ll vertex1, ll vertex2, ll pond){
    pair<ll, ll> aux2;
    aux2.first=vertex2;
    aux2.second=pond;
    grafo[vertex1].push_back(aux2);
    
}

void dijkstra(vector<vector<pair<ll, ll>>>& grafo, vector<ll>& distance) {
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    distance[0]=0;
    pq.push({0, 0});
    while(!pq.empty()){
        ll d=pq.top().first;
        ll u=pq.top().second;
        pq.pop();

        if(d > distance[u]) continue;

        for(auto &edge : grafo[u]){
            ll v = edge.first;
            ll weight = edge.second;

            if(distance[u] + weight < distance[v]){
                distance[v]=distance[u]+weight;
                pq.push({distance[v], v});
            }
        }
    }
}


int main(){
    vector<vector<pair<ll, ll>>> grafo;
    
    int n, m, k, p, q, ki;
    cin >> n; 
    cin >> m;
    cin >> k;
    vector<ll> distance(n, 1e18);

    for(int j=0; j<n; j++){
        addvertex(grafo);
    }

    for(int i=0; i<m; i++){
        cin >> p;
        cin >> q;
        cin >> ki;
        addEdge(grafo, p, q, ki);
    }
    dijkstra(grafo, distance);
    int cnt=1;
    for(int i=0; i<k; i++){
        cout<<distance[cnt]<<"\n";
        cnt++;
    }
}