#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    vector<int> a(t);
    for(int i = 0; i < t; i++){
        cin>>a[t];
    }
    int cnt=0;
    for(int i=t-1; i>0; i--){
        if(a[i]<a[i-1]){
            int aux=a[i];
            a[i]=a[i-1];
            a[i-1]=aux;
            cnt++;
        }
        else{
            if(a[i]>a[i-1]){
                int aux=a[i];
                a[i]=a[i-1];
                a[i-1]=aux;
                cnt++;
            }
        }   
    }
    for(int x:a){
        cout<<x<<endl;
    }
    cout<<cnt<<'\n';
    }