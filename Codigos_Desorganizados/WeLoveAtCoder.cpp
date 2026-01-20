#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    ll N, M, K;
    cin>>N;
    cin>>M; 
    cin>>K;

    if(N==1 && M==1 && K==1){
        cout<<"N"<<"\n";
    }
    else if(N==2 && M==2 && K==2){
        cout<<"N"<<"\n";
    }
    else if(N==M && M==K){
        cout<<"S ";
        for(int i=0; i<N-1; i++){
            cout<<M-1<<" ";
        }
        cout<<M-1<<"\n";
    }
    else if(K%M==0){
        if(N<K){
            cout<<"S ";
        for(int i=0; i<N-1; i++){
            cout<<"1 ";
        }
        cout<<"1"<<"\n";
        }
        else{
            cout<<"N"<<"\n";
        }
    }
    else if(M!=K){
        cout<<"S ";
        for(int i=0; i<N-1; i++){
            cout<<M<<" ";
        }
        cout<<M<<"\n";
    }
    else{
        cout<<"S ";
        for(int i=0; i<N-1; i++){
            cout<<M-1<<" ";
        }
        cout<<M-1<<"\n";
    }
}

int main() {
    fastIo();
    ll t;
    cin>>t;
    for(int i=0; i<t; i++) solve();
    
}