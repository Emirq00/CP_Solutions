#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int grid) {
    int aux=0, tr=0, sq=0;
    vector <int> uno(grid);
    vector <string> n(grid);
    for(int i=0; i<grid; i++){
        cin>>n[i];
    }
    for(int i=0; i<grid; i++){
        for(char c:n[i]){
            if(c=='1'){
                uno[aux]++;
            }
        }
        if(uno[aux]>=1){
            aux++;
        }
        
    }
    int cp=aux;
    for(int i=0; i<aux; i++){
        if(uno[i]==((i+1)*2)-1 || uno[i]==((cp)*2)-1){
            cp--;
            tr++;
        }
    }
    cp=uno[0];
    for(int i=0; i<aux; i++){
        if(uno[i]==cp && cp!=0){
            sq++;
        }
    }
   if(tr==aux){
    cout<<"TRIANGLE"<<endl;
   }
   if(sq==aux){
    cout<<"SQUARE"<<endl;
   }
}

int main() {
    fastIo();
    int t, grid;
    cin >> t;
    for(int i = 0; i < t; i++){
        cin >> grid;
        solve(grid);  
    } 
    
}