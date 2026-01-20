#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long
 
void solve(){
    int n; cin >> n;
    vector<ll> arr(n);
    for(int i=0; i<n; i++){cin >> arr[i];}
    set<ll> solution;
    int index=-1, uno=0, mUno=0;
    solution.insert(0);

    //Para los +1
    for(int i=0; i<n; i++){

        if(uno>0 && arr[i]==-1){
            uno--;
        }

        if(mUno<0 && arr[i]==1){
            mUno++;
        }

        if(arr[i]==-1){
            mUno--;
            solution.insert(mUno);
        }

        if(arr[i]==1){
            uno++;
            solution.insert(uno);
        }

        if(arr[i]!=1 && arr[i]!=-1){
            solution.insert(arr[i]);
            index=i;
            uno=0;
            mUno=0;
        }
    }



    if(index!=-1){
        
        int min=0, max=0, aux1=0;
        for(int i=index-1; i>=0; i--){
            aux1+=arr[i];
            if(aux1 < min){
                min=aux1;
            }
            else if(aux1 > max){
                max=aux1;
            }
        }
        
        int min1=0, max1=0;
        aux1=0;
        
        for(int i=index+1; i<n; i++){
            aux1+=arr[i];
            if(aux1 < min1){
                min1=aux1;
            }
            else if(aux1 > max1){
                max1=aux1;
            }
        }

        min+=min1;
        max+=max1;
        
        while(min<0 || max>0){
            solution.insert(arr[index]+min);
            solution.insert(arr[index]+max);
            if(max>0){
                max--;
                
            }
            if(min<0){

                min++;
                
            }
            
        }
    }
 
    cout<<solution.size()<<'\n';
    for(ll x:solution){
        cout<<x<<" ";
    }
    cout<<'\n';
}   
 
int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}