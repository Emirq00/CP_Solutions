#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


void solve() {
    int m;
    cin >> m;
    vector<vector<ll>> arr(2, vector<ll>(m));
    for(int i=0; i<2; i++){
        for(int j=0; j<m; j++){
            cin >> arr[i][j];
        }
    }
    vector<ll> maximoUpRight(m+1), maximoUpLeft(m+1), maximoDownRight(m+1), maximoDownLeft(m+1);
    

    
    int p=m-1;
    for(int i=1; i<=m; i++){
        if(p==0){
            maximoDownRight[i]=max(maximoDownRight[i-1], arr[1][p]+1+(i-1));
            maximoDownLeft[i]=max(maximoDownLeft[i-1]+1, arr[1][p]+1);
            maximoUpRight[i]=maximoUpRight[i-1];
            maximoUpLeft[i]=maximoUpLeft[i-1];
            break;
        }
        maximoDownRight[i]=max(maximoDownRight[i-1], arr[1][p]+1+(i-1));
        maximoDownLeft[i]=max(maximoDownLeft[i-1]+1, arr[1][p]+1);
        maximoUpRight[i]=max(maximoUpRight[i-1], arr[0][p]+1+(i-1));
        maximoUpLeft[i]=max(maximoUpLeft[i-1]+1, arr[0][p]+1);
        p--;
    }

    vector<ll> right(m+1), left(m+1);
    for(int i=1; i<=m; i++){
        if(i==m) left[i]=max(maximoDownRight[i]+(i-1), maximoUpLeft[i]);
        else left[i]=max(maximoDownRight[i]+i, maximoUpLeft[i]);
        right[i]=max(maximoUpRight[i]+i, maximoDownLeft[i]);
    }
    p=0;
    int j=0, visitados=0;
    
    ll acumulado=0, resultado=min(right[m], left[m]), resultado2=1e18;
    
    for(int i=0; i<2*m; i++){
        ll temp=0;
        if(i>0) acumulado=max(arr[p][j]+1, acumulado+1);
        arr[p][j]=-1;   
        visitados++;
        if(p==0 && arr[p+1][j]==-1){
            temp=max(right[m-(j+1)], acumulado+((2*m)-visitados));
            resultado2=min(resultado2, temp);
            j++;
        }
        else if(p==0 && arr[p+1][j]!=-1){
            p++;
        }
        else if(p==1 && arr[p-1][j]==-1){
            temp=max(left[m-(j+1)], acumulado+((2*m)-visitados));
            
            resultado2=min(resultado2, temp);
            j++;
        }
        else if(p==1 && arr[p-1][j]!=-1){
            p--;
        }
        
    }
    cout<<min(resultado, resultado2)<<'\n';     
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}