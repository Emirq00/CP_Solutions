#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int target) {
    int cont = target;
    int result = 0;
    vector<int> denom = {15, 10, 6, 3, 1}; // Ordenadas de mayor a menor
    for(int i=0; i<4; i++){
        if(target%denom[i]==0){
            while(cont>=denom[i]){
                cont-=denom[i];
                result++;
            }
            cout<<result<<endl;
            break;
        }
    }
    if(result==0){
        for (int i = 0; i < 5; i++) {
            while(cont>=denom[i]){
            cont-=denom[i];
            result++;
            }
        }
        cout << result << endl;
    }

    
}
int main() {
    fastIo();
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        int target;
        cin >> target;
        solve(target);
    }
    return 0;
}
