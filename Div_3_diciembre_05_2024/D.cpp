#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    
    string x1; cin >> x1;
    int len=x1.size();
    vector<int> x(len);
    for(int i=0; i<len; i++){
        x[i]=x1[i]-'0';
    }
    
    for(int i=0; i<len; i++){
        
        int max=x[i];
        int cnt=1, index=i;
        for(int j=i+1; j<=min(i+9, len-1); j++){
            if(max<(x[j]-cnt)){
                max=x[j]-cnt;
                index=j;
            }
            cnt++;
        }
        
        while(index>i){
            char varAux=x[index-1];
            x[index-1]=max;
            x[index]=varAux;
            index--;
        }
        
      
    }

    for(int aux:x){
        cout<<aux;
    }
    cout<<"\n";

}


int main(){
    int t;
    cin >> t;
    while(t--) solve();    

    return 0;
}
