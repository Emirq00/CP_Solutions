#include <bits/stdc++.h>
using namespace std;
#define ll long long

void imprimir(vector<int>& result, ll k, vector<ll> &arr, int lim){
    
    int n=result.size();
    
    if(k>arr[lim]){
        
        for(int i=n-1; i>=lim-1; i--){
            cout<<result[i]<<" ";
        }
        if(lim>1){
            for(int i=0; i<lim; i++){
                cout<<result[i]<<" ";
            }
        }
    }
    else{
        if(lim>1){
            for(int i=0; i<lim-1; i++){
                cout<<result[i]<<" ";
            }
        }
        for(int i=lim-1; i<n; i++){
            cout<<result[i]<<" ";
        }
    }
    cout<<'\n';  
}

void permutaciones(ll k, vector<ll>& arr, vector<int>& definitivo, vector<bool>& visitados, int inicio){
    int n=arr.size();
    int aux=n-1;
    for(int i=inicio; i<n-2; i++){
        ll division=k/(arr[i]/2);
        ll residuo=k%(arr[i]/2);
        // cout<<"division: "<<division<<" residuo: "<<residuo<<'\n';
        if((division&1 && residuo!=0) || (!(division & 1) && residuo==0)){
            //Se mueve
            // cout<<"hola"<<'\n';
            visitados[i]=1;
            
            definitivo[aux]=i+1;
            aux--;
        }
    }
    visitados[n-1]=1;
    if(n==1) definitivo[aux]=n;
    else if(n>=2 && k%2==0){
        definitivo[aux]=n-1; aux--;
        definitivo[aux]=n;
        visitados[n-2]=1;
    }
    else{
        definitivo[aux]=n; aux--;
        definitivo[aux]=n-1;
        visitados[n-2]=1;
    }
    
    
    
}


void solve(){
    int n; cin >> n;
    ll k; cin >> k;


    vector<ll> arr(n, 0);
    arr[n-1]=1;
    int cnt=0;
    for(int i=n-2; i>=0; i--){
        if(cnt==40){
            break;
        }
        arr[i]=(arr[i+1]*2);
        cnt++;
    }

    ll limMax, seek=k;
    


    vector<int> definitivo(n);
    vector<bool> visitados(n, false);
    if(n>41){
        limMax=arr[n-40];
        
        if(k>arr[n-41]) seek=limMax-k+1;
        
        
        permutaciones(seek, arr, definitivo, visitados, n-41);
        int cnt=0;
        for(int i=0; i<n; i++){
            if(!visitados[i]){
                definitivo[cnt]=i+1;
                cnt++;
            }
        }
        // for (int i = 0; i < definitivo.size(); ++i) {
        //     cout << definitivo[i] << " ";
        // }
        // cout << endl;

        imprimir(definitivo, k, arr, n-41);
    }
    else{
        limMax=arr[0];
        if(k>limMax){
            cout<<-1<<'\n';
            return;
        }
        // cout<<limMax<<'\n';
        if(k>arr[1]) seek=arr[0]-k+1;
        // cout<<seek<<'\n';
        

        
        permutaciones(seek, arr, definitivo, visitados, 0);
        int cnt=0;
        for(int i=0; i<n; i++){
            if(!visitados[i]){
                definitivo[cnt]=i+1;
                cnt++;
            }
        }
        imprimir(definitivo, k, arr, 1);
    }



    

    
   
}

int main(){
    int t;
    cin >> t;
    while (t--) solve();
    
}