#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main(){
    fastIo();
    int d;
    long denom=0;
    cin>>d;
    vector<int> cash={1, 5, 10, 20, 100};
    int cont=d;
    for (int i = 4; i >= 0; --i) {
        while (cont >= cash[i]) {
            cont -= cash[i];
            denom++;
        }
    }
    cout<<denom<<endl;
}