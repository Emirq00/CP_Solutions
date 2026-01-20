#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    string s, t; cin >> s >> t;
    vector<int> s_l(27), t_l(27);
    for(int i=0; i<(int)s.size(); i++){
        s_l[s[i]-'a']++;
    }

    for(int i=0; i<(int)t.size(); i++){
        t_l[t[i]-'a']++;
    }

    
    for(int i=0; i<27; i++){
        if(s_l[i] > t_l[i]){
            cout<<"Impossible\n";
            return;
        }
        s_l[i]-=t_l[i];
        s_l[i]=abs(s_l[i]);
    }
    int aux=0;

    // for(int i=0; i<27; i++){
    //     cout<<i<<" "<<s_l[i]<<'\n';
    // }

    

    for(int i=0; i<27; i++){

        while (aux < (int)s.size() && (s[aux] - 'a') <= i) {
            cout<<s[aux];
            aux++;
        }

        while(s_l[i]>0){
            cout<<char('a'+i);
            s_l[i]--;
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