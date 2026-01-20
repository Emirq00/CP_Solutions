#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int n;
    cin>>n;
    int a, b, w;
    cin>>a;
    set<int> x;
    vector<int> uno(a);
   
    for(int i=0; i<a; i++){
        cin>>w;
        x.insert(w);
    }
    cin>>b;
    vector<int> dos(b);
    for(int i=0; i<b; i++){
        cin>>w;
        x.insert(w);
    }
    int q=0;
    for(int i=1; i<n+1; i++){
        if(x.count(i)){
            q++;
        }
    }
    if(q==n){
        cout<<"I become the guy."<<endl;
    }
    else{
        cout<<"Oh, my keyboard!"<<endl;
    }
}