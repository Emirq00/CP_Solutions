#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
void solve() {
    ll n;
    cin >> n;
    string x;
    cin>>x;
    vector<map<char, int>> depot;
    map<char, int> m1;
    m1[x[n-1]]=0;
    depot.push_back(m1); 
    for(int i=n-1; i>0; i--){
        if(m1[x[i]]>=1){
            m1[x[i]]+=1;

        }
        else{
            m1[x[i]]=1;
        }
        depot.push_back(m1);
    }
    m1.clear();
    int maxium, result=0;
    int j=n-1;
    for(int i=0; i<n-1; i++){
        if(m1[x[i]]>=1){
            m1[x[i]]+=1;

        }
        else{
            m1[x[i]]=1;
        }
        maxium=m1.size()+depot[j].size();
        j--;
        if(result<maxium){
            result=maxium;
        }
    }
    cout<<result<<"\n";
    
}   
 
int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}

