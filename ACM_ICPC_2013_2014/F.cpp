#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n; cin >> n;
    int sum=0;
    vector<int> a(n); 
    for(int i=0; i<n; i++){
        cin >> a[i];
        sum+=a[i];
    }
    if(sum%3!=0){
        cout<<"0\n";
        return 0;
    }
    int x=0, div=sum/3; int aux=0, last=0, resto=0;

    for(int i=0; i<n; i++){
        if(aux > div){
            aux-=a[last];
            resto+=a[last];
            last++;
        }
        aux+=a[i];
        if(aux==div){
            for(int j=n-1; j>i; j--){
                
            }
        }
    }

    return 0;
}