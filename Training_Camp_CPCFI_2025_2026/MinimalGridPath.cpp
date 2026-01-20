#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

int main(){
    fastIo();
    int n; cin >> n;
    vector<string> s(n);
    for(int i=0; i<n; i++){
        cin >> s[i];
    }
    // vector<vector<pair<char, int>>> st(n, vector<pair<int, int>>(n));
    vector<vector<int>> rank(n+1, vector<int>(n+1, n+1));

    rank[n-1][n-1]=1;

    for(int i=2*n-2; i>=0; i--){
        vector<pair<int, int>> c;
        for(int j=0; j<n; j++){
            int x=i-j;
            if(x>=0 && x<n){
                c.push_back({j, x});
            }
        }
        // sort(c.begin(), c.end());
        vector<pair<int, int>> aux;
        for(int k=0; k<(int)c.size(); k++){
            int est=(s[c[k].first][c[k].second]-'a')*(n+1)+min(rank[c[k].first+1][c[k].second], rank[c[k].first][c[k].second+1]);
            aux.push_back({est, c[k].first});
        }
        sort(aux.begin(), aux.end());
        int nxt=0;
        for(int k=0; k<(int)c.size(); k++){
            int x=i-aux[k].second;
            if(k==0 || aux[k].first != aux[k-1].first){
                nxt++;
            }
            rank[aux[k].second][x]=nxt;
        }
    }
    // for(int i=0; i<=n; i++){
    //     for(int j=0; j<=n; j++){
    //         cout<<rank[i][j]<<" ";
    //     }
    //     cout<<'\n';
    // }

    queue<pair<int, int>> q;
    q.push({0, 0});
    while(!q.empty()){
        pair<int, int> ans=q.front();
        cout<<s[ans.first][ans.second];
        q.pop();
        if(ans.first==n-1 && ans.second==n-1)break;
        if(rank[ans.first+1][ans.second] < rank[ans.first][ans.second+1]){
            q.push({ans.first+1, ans.second});
        }
        else{
            q.push({ans.first, ans.second+1});
        }
    }
    cout<<'\n';
    

    return 0;
}
