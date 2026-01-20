#include <bits/stdc++.h>
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
#define ll long long

void solve(){
    int len;
    cin >> len;
    int queries;
    cin >> queries;
    string a, b;
    cin >> a;
    cin >> b;

    vector<pair<int, int>> v(queries);
    for (int i = 0; i < queries; i++) {
        cin >> v[i].first >> v[i].second;
    }
    
    
    vector<vector<int>> prefixA(len + 1, vector<int>(26, 0));
    vector<vector<int>> prefixB(len + 1, vector<int>(26, 0));


    for (int i = 1; i <= len; i++) {
        
        for (int j = 0; j < 26; j++) {
            prefixA[i][j] = prefixA[i - 1][j];
            prefixB[i][j] = prefixB[i - 1][j];
        }

        prefixA[i][a[i - 1] - 'a']++;
        prefixB[i][b[i - 1] - 'a']++;
    }

    for (int i = 0; i < queries; i++) {
        int l = v[i].first;
        int r = v[i].second;

        int diff = 0;
        for (int j = 0; j < 26; j++) {
            int countA = prefixA[r][j] - prefixA[l - 1][j];
            int countB = prefixB[r][j] - prefixB[l - 1][j];
            diff += abs(countA - countB);
        }

        cout << diff/2 << "\n";
    }
}

int main(){
    fastIo();
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
