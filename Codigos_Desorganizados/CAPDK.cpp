#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    if(t>=5 && t<=9){
        cout<<"Individual"<<"\n";
    }
    else if(t>9 && t<=13){
        cout<<"Team"<<"\n";
    }
}