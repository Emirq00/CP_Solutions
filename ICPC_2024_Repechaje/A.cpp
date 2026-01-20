#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
int main() {
    int w; cin >> w;
    vector<string> words(w);
    for(int i = 0; i < w; i++) {
        cin >> words[i];
    }
    vector<pair<string,string>> pares1;
    for (auto &s : words) {
        string key1 = s;
        sort(key1.begin(), key1.end());
        pares1.emplace_back(key1, s);
    }

    sort(pares1.begin(), pares1.end());

    int q; cin >> q;
    for(int i=0; i<q; i++){
        string t;
        cin >> t;
        string key2 = t;
        sort(key2.begin(), key2.end());
        pair<string,string> xd = { key2, t };
        int cnt = upper_bound(pares1.begin(), pares1.end(), xd) - pares1.begin();
        cout << cnt << "\n";
    }

    return 0;
}
