#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
#define TAM 1000000007
#define mod 100000


int main() {
    fastIo();
    int t;
    cin >> t;
    ll result=0;
    vector<int> arr={1, 2, 4, 8, 16, 32};
    if(t>6){
        for(int i=6; i<=t; i++){
        result=0;
        for(int j=i-6; j<i; j++){
            result+=arr[j];
        }
        arr.push_back(result%TAM);
        }
    }
    
    cout<<arr[t-1]<<"\n";
}
