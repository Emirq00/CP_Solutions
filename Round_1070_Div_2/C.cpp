#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n; cin >> n;
    vector<int> a(n), odd, even;
    for(int i=0; i<n; i++){
        cin >> a[i];
        if(a[i]%2==0){
            even.push_back(a[i]);
        }
        else{
            odd.push_back(a[i]);
        }
    }
    sort(odd.rbegin(), odd.rend());
    sort(even.rbegin(), even.rend());
    ll sum=0;
    int s_odd=odd.size(), s_even=even.size();
    
    if(s_odd == 0){
        for(int i=0; i<n; i++){
            cout<<0<<" ";
        }
        cout<<'\n';
        return;
    }

    sum+=odd[0];
    cout<<sum<<" ";
    for(int i=0; i<s_even; i++){
        sum+=even[i];
        cout<<sum<<" ";
    }


    for(int i=1; i<s_odd; i++){
        if(i%2==1 && i+1<=(s_odd-1) && s_even>=1){
            cout<<sum-even[s_even-1]<<" ";
        }
        else if(i%2==0){
            cout<<sum<<" ";
        }
        else{
            cout<<0<<" ";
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