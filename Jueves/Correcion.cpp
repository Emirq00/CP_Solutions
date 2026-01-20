#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int b, int c) {
    vector<int> dis(b), time(b), q(c);
    for (int i = 0; i < b; ++i) {
        cin >> dis[i];
    }
    for (int i = 0; i < b; ++i) {
        cin >> time[i];
    }
    for (int i = 0; i < c; ++i) {
        cin >> q[i];
    }
    for (int i = 0; i < c; ++i) {
        double result = 0;
        if (b > 1 && q[i] > dis[0]) {
            int j = 0;
            while (j < b && q[i] > dis[j]) {
                if (j == 0) {
                    result += double(dis[j]) * (double(time[j]) / dis[j]);
                } else {
                    result += double(dis[j] - dis[j-1]) * (double(time[j] - time[j-1]) / (dis[j] - dis[j-1]));
                }
                ++j;
            }
            if (j < b && j > 0) {
                result += double(q[i] - dis[j-1]) * (double(time[j-1] - time[j]) / (dis[j-1] - dis[j]));
            }
        } else {
            result += double(q[i]) * (double(time[0]) / dis[0]);
        }
        cout << static_cast<int>(result) << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    fastIo();
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n_points, queries;
        int f_point;
        cin >> f_point >> n_points >> queries;
        solve(n_points, queries);
    }
    return 0;
}
