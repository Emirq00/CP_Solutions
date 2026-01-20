#include<bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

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

void printGraph(vector<vector<pair<ll, ll>>>& grafo){
    int len=grafo.size();
    for(int i=0; i<len; i++){
        int len2=grafo[i].size();
        for(int j=0; j<len2; j++){
            cout<<"origen: "<<i+1<<" destino: "<<grafo[i][j].second<<" ponderacion: "<<grafo[i][j].first<<"\n";
        }
    }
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
    ll n, m;
    cin >> n;
    cin >> m;
    vector<ll> distance(n, 1e18);
    for(int i=0; i<n; i++){
        addvertex(grafo);
    }

    for(ll i=0; i<m; i++){
        ll vertex1, vertex2, pond;
        cin >> vertex1;
        cin >> vertex2;
        cin >> pond;
        addEdge(grafo, vertex1-1, vertex2-1, pond);
    }
    // printGraph(grafo);
    dijkstra(grafo, distance);

    for(ll aux:distance){
        cout<<aux<<"\n";
    }

    return 0;


}