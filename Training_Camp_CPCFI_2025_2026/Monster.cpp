//CSES Monsters
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m; cin >> m >> n;
    vector<vector<char>> a(m, vector<char>(n));
    vector<vector<pair<int, char>>> vis(m, vector<pair<int, char>>(n));
    pair<int, int> index_A;
    vector<pair<int, int>> index_monsters;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin >> a[i][j];
            vis[i][j]={-1, 'N'};
            if(a[i][j]=='A'){
                index_A={i, j};
                vis[i][j]={0, 'A'};
            }
            if(a[i][j]=='M'){
                vis[i][j]={0, 'M'};
                index_monsters.push_back({i, j});
            }
        }
    }

    queue<pair<int, int>> q;
    q.push(index_A);
    for(auto &it:index_monsters){
        q.push(it);
    }
    while(!q.empty()){
        pair<int, int> p=q.front();
        q.pop();
        //right
        if(p.first+1<m && a[p.first+1][p.second]=='.' && vis[p.first+1][p.second].first==-1){
            vis[p.first+1][p.second]={vis[p.first][p.second].first+1, vis[p.first][p.second].second};
            q.push({p.first+1, p.second});
        }
        else if(p.first+1<m && a[p.first+1][p.second]=='.' && vis[p.first+1][p.second].second=='A' && vis[p.first][p.second].second=='M'){
            q.push({p.first+1, p.second});
            if(vis[p.first+1][p.second].first >= vis[p.first][p.second].first+1){
                vis[p.first+1][p.second]={vis[p.first][p.second].first+1, vis[p.first][p.second].second};
            } 
        }
        //down
        if(p.second+1<n && a[p.first][p.second+1]=='.' && vis[p.first][p.second+1].first==-1){
            vis[p.first][p.second+1]={vis[p.first][p.second].first+1, vis[p.first][p.second].second};
            q.push({p.first, p.second+1});
        }
        else if(p.second+1<n && a[p.first][p.second+1]=='.' && vis[p.first][p.second+1].second=='A' && vis[p.first][p.second].second=='M'){
            q.push({p.first, p.second+1});
            if(vis[p.first][p.second+1].first >= vis[p.first][p.second].first+1){
                vis[p.first][p.second+1]={vis[p.first][p.second].first+1, vis[p.first][p.second].second};
            } 
        }
        //left
        if(p.first-1>=0 && a[p.first-1][p.second]=='.' && vis[p.first-1][p.second].first==-1){ 
            vis[p.first-1][p.second]={vis[p.first][p.second].first+1, vis[p.first][p.second].second};
            q.push({p.first-1, p.second});
        }
        else if(p.first-1>=0 && a[p.first-1][p.second]=='.' && vis[p.first-1][p.second].second=='A' && vis[p.first][p.second].second=='M'){
            q.push({p.first-1, p.second});
            if(vis[p.first-1][p.second].first >= vis[p.first][p.second].first+1){
                vis[p.first-1][p.second]={vis[p.first][p.second].first+1, vis[p.first][p.second].second};
            } 
        }
        // up
        if(p.second-1>=0 && a[p.first][p.second-1]=='.' && vis[p.first][p.second-1].first==-1){
            vis[p.first][p.second-1]={vis[p.first][p.second].first+1, vis[p.first][p.second].second};
            q.push({p.first, p.second-1});
        }
        else if(p.second-1>=0 && a[p.first][p.second-1]=='.' && vis[p.first][p.second-1].second=='A' && vis[p.first][p.second].second=='M'){
            q.push({p.first, p.second-1});
            if(vis[p.first][p.second-1].first >= vis[p.first][p.second].first+1){
                vis[p.first][p.second-1]={vis[p.first][p.second].first+1, vis[p.first][p.second].second};
            } 
        }
    }

    vector<vector<pair<int, int>>> grid(m, vector<pair<int, int>>(n, {-1, -1}));
    q.push(index_A);
    bool flag=0;
    grid[index_A.first][index_A.second]={-2, -2};
    pair<int, int> p_final;
    while(!q.empty()){
        pair<int, int> p=q.front();
        q.pop();
        if(p.first+1==m || p.first-1<0 || p.second+1==n || p.second-1<0){
            flag=1;
            p_final={p.first, p.second};
            break;
        }
        //right
        if(p.first+1<m && vis[p.first+1][p.second].second=='A' && grid[p.first+1][p.second].first==-1){
            grid[p.first+1][p.second]={p.first, p.second};
            q.push({p.first+1, p.second});
        }
        // down
        if(p.second+1<n && vis[p.first][p.second+1].second=='A' && grid[p.first][p.second+1].first==-1){
            grid[p.first][p.second+1]={p.first, p.second};
            q.push({p.first, p.second+1});
        }
        //left
        if(p.first-1>=0 && vis[p.first-1][p.second].second=='A' && grid[p.first-1][p.second].first==-1){
            grid[p.first-1][p.second]={p.first, p.second};
            q.push({p.first-1, p.second});
        }
        //up
        if(p.second-1>=0 && vis[p.first][p.second-1].second=='A' && grid[p.first][p.second-1].first==-1){
            grid[p.first][p.second-1]={p.first, p.second};
            q.push({p.first, p.second-1});
        }
    }
    
    if(!flag){
        cout<<"NO\n";
        return 0;
    }

    cout<<"YES\n";

    stack<pair<int, int>> pila;
    pila.push(p_final);
    while(pila.top()!=grid[index_A.first][index_A.second]){
        pila.push(grid[pila.top().first][pila.top().second]);
    }
    pila.pop();
    cout<<pila.size()-1<<"\n";
    while(!pila.empty()){
        pair<int, int> aux1=pila.top();
        pila.pop();
        if(pila.empty())break;
        pair<int, int> aux2=pila.top();
        if(aux1.first>aux2.first){
            cout<<"U";
        }
        else if(aux1.first<aux2.first){
            cout<<"D";
        }
        else if(aux1.second>aux2.second){
            cout<<"L";
        }
        else{
            cout<<"R";
        }
    }
    cout<<'\n';

    return 0;
    
}