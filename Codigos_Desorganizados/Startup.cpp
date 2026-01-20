#include<bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
    int shelves, numBot;
    cin >> shelves;
    cin >> numBot;
    vector<int> arr(numBot);
    
    for(int i=0; i<numBot; i++){
        int aux;
        cin >> aux;
        int val;
        cin >> val;
        arr[aux-1]+=val;
    }
    int len=arr.size();
    sort(arr.rbegin(), arr.rend());
    int result=0;
    for(int i=0; i<len; i++){
        if(shelves>0){
            result+=arr[i];
            shelves--;
        }
    }

    cout<<result<<"\n";
    
}

int main(){
    fastIo();
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}