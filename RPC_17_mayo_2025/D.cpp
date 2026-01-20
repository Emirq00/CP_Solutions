#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    fastIo();
    string a;
    string b;
    getline(cin, a);
    getline(cin, b);
    map<char, int> mapa;
    for(char it:b){
        mapa[it]=1;
    }   
    string ans;
    int cnt=0;
    for(int i=0; i<(int)a.size(); i++){
        if (mapa.find(a[i]) == mapa.end()) {
            if(cnt==0){
                ans.push_back(a[i]);
                cnt++;
            }
            else if(cnt>0 && ans[cnt-1]!=a[i]){
                ans.push_back(a[i]);
                cnt++;
            }
        }
    }
    int j=0;
    while(ans[j]==' '){
        j++;
    }
    int k=(int)ans.size()-1;
    while(ans[k]==' '){
        k--;
    }
    while(j<=k){
        cout<<ans[j];
        j++;
    }
    cout<<'\n';
    return 0;
}