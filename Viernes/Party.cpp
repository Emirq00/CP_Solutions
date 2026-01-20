#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

const int number=2000;
bool o[number];
map<int, int> mapa;
vector<int>adj[number], arr(number);

void magic(int i, int j){
    o[i]=1;
    mapa[++j]++;
    for(auto it: adj[i]){
        if(!o[it]){
            magic(it, j);
        }
    }
}

int main(){
    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int x;
        cin>>x;
        if(x!=-1){
            adj[x].push_back(i);
        }
        arr[i]=x;
    }
    for(int i=0; i<t; i++){
        if(arr[i]==-1){
            magic(i, 0);
        }
    }
    cout<<mapa.size()<<endl;
}