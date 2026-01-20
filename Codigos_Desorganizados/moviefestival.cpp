#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    ll n;
    cin >> n;
    vector<pair<ll, ll>> movies(n);

    for(ll i = 0; i < n; i++) {
        cin >> movies[i].second >> movies[i].first; 
    }

    sort(movies.begin(), movies.end());

    ll cnt = 0, last_end_time = 0;

    for(ll i = 0; i < n; i++) {
        if(movies[i].second >= last_end_time) { 
            cnt++;
            last_end_time = movies[i].first;
        }
    }

    cout << cnt << "\n";
    return 0;
}
