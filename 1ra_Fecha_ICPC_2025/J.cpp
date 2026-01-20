#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



int main() {
    fastIo();
    int n; cin >> n;
    string s; cin >> s;

    vector<int> mapa(1<<26, -1);
    mapa[0]=-1;
    int prefix=0; int ans=0;
    for(int i=0; i<n; i++){
        ll potencia=s[i]-'a';
        prefix ^= (1 << potencia);
        
        
        if(prefix==0){
            ans=max(ans, i+1);
        }
        else{
            for(int j=0; j<26; j++){
                ll copia=prefix;
                ll num1=1LL<<j;
                // if(num1>prefix)break;
                if(copia&num1)copia-=num1;
                else copia+=num1;
                
                if(copia==0)ans=max(ans, i+1);

                if(mapa[copia]!=-1){
                    ans=max(ans, (i+1)-(mapa[copia]+1));
                }
            }
        }
        if(mapa[prefix]==-1) mapa[prefix]=i;
    }
    cout<<ans<<'\n';
    return 0;
}