#include<bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    int t;
    cin >> t;
    vector<pair<string, string>> database;
    bool flag=false;

    for(int i=0; i<t; i++){
        flag=false;
        string a, b;
        cin >> a;
        cin >> b;
        for(auto &it:database){
            if(it.second==a){
                it.second=b;
                flag=true;
            }
        }
        if(!flag){
            pair<string, string> ola;
            ola.first=a;
            ola.second=b;
            database.push_back(ola);
        }
    }
    cout<<database.size()<<"\n";
    for(auto &it:database){
        
        cout<<it.first<<" "<<it.second<<"\n";
    }
    
}