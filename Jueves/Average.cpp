#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int len, vector<int>& num) {
    double sum = 0;
    for (int i = 0; i < len; ++i) {
        sum += num[i];
    }
    double avrg = sum / len;
    int cont = 0;
    for (int i = 0; i < len; ++i) {
        if (num[i] > avrg) {
            cont++;
        }
    }
    cout << cont << endl;
}

int main(){
    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int len;
        cin>>len;
        vector<int> num(len);
        for(int j=0; j<len; j++){
            cin>>num[j];
        }
        solve(len, num);
    }
    return 0;
}