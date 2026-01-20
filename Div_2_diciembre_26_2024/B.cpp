#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
 
 
void solve() {
    ll n, d; cin >> n >> d;
 
    cout<<"1 ";
 
    vector<int> arr(3);
    //arr[0] para 3
    //arr[1] para 7
    //arr[2] para 9
 
    arr[0]=d%3, arr[1]=d%7, arr[2]=d%9;

    ll factorial=1;

    if(n<=8){
        for(int i=2; i<=n; i++){
            factorial*=i;
        }
    }
 
    if(arr[0]==0){
        cout<<"3 ";
    }
    else if(n>=3){
        cout<<"3 ";
    }
 
    if(d==5){
        cout<<"5 ";
    }
 
    if(arr[1]==0){
        cout<<"7 ";
    }
    else{
        int aux=(d*10)+d, res=aux%7, cnt=2;
        bool flag=false;
       
        while(res!=arr[1]){
            
            
            cnt++;
            aux=(aux*10)+d;
            
            if(aux%7==0){
                flag=1;
                break;
            }
        }
        
        if(flag && n>=7){
            cout<<"7 ";
        }
        else if(flag && factorial%cnt==0){
            cout<<"7 ";
        }
        
 
    }
 
    if(arr[2]==0){
        cout<<"9 ";
    }
    else{
        int aux=(d*10)+d, res=aux%9, cnt=2;
        bool flag=0;
        while(res!=arr[2]){
            cnt++;
            aux=(aux*10)+d;
            
            if(aux%9==0){
                flag=1;
                break;
            }
            
        }
        if(flag && n>=9){
            cout<<"9 ";
        }
        else if(flag && factorial%cnt==0){
            cout<<"9 ";
        }
 
    }
    cout<<'\n';
}
 
int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}