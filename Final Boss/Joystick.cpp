#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int a, int b){
    int max, min, cont=0;
    if(a>=b){
        max=a;
        min=b;
    }
    else{
        max=b;
        min=a;
    }
    while(max>0&&min>0){
        max-=2;
        min++;
        cont++;
        if(max==2){
            int aux;
            aux=min;
            min=max;
            max=aux;
        }
        if(max==1){
            int aux;
            aux=min;
            min=max;
            max=aux;
        }
    }
    cout<<cont<<endl;
}

int main(){
    int a;
    int b;
    cin>>a;
    cin>>b;
    solve(a, b);
    return 0;
}