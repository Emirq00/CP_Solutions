#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> arr(n);
    long long total_sum = 0;
    set<int> unicidad;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        total_sum += arr[i];
        // unicidad.insert(arr[i]);
    }

    if (total_sum % n != 0) {
        cout << "NO\n";
        return;
    }
    

    long long target = total_sum / n;
    // long long current = 0;

    

  

    // for (int i = 0; i < n; i++) {
    //     if(arr[i]==target && n>3){
    //         cout<<"NO\n";
    //         return;
    //     }
    // }

    for(int i=0; i<n-2; i++){
        int op=abs(arr[i]-target);
        if(arr[i]>target){
            arr[i]-=op;
            arr[i+2]+=op;
        }
        else{
            arr[i]+=op;
            arr[i+2]-=op;
        }
    }

    for(int x:arr){
        unicidad.insert(x);
    }

    if(unicidad.size()==1){
        cout << "YES\n";
    }
    else{
        cout<<"NO\n";
    }
    
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
