#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int solve(int buscado, vector<int> arr, vector<int> dp) {
    int len=arr.size();
    for(int i=0; i<len; i++){

        if(buscado<0){
            return 0;
        }
        

        if(dp[buscado]==-1){
            solve(buscado-arr[i], arr, dp);
        }
        else{
            return dp[buscado];
        }
    }
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    int x;
    cin >> x;
    vector<int> dp(x, -1);
    vector<int> arr(t);
    for(int i=0; i<t; i++){
        cin>>arr[i];
    }
    int result=solve(x, arr, dp);
}