#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    vector<bool> v(n + 1, false);
    int p1 = 0, p2 = 0, bd = 0;
 
    for (int i = 0; i < n; ++i) 
	{
        cin >> a[i];
        if (a[i] < n) {
            v[a[i]] = true;
        }
        while (v[p1]) 
		{
            p1++;
            bd = i;
        }
    }
 
    fill(v.begin(), v.end(), false);
 
    for (int i = n - 1; i > bd; --i) {
        if (a[i] < n) {
            v[a[i]] = true;
        }
        while (v[p2]) {
            ++p2;
        }
    }
 
    if (p1 == p2) {
        cout << "2\n";
        cout << "1 " << bd + 1 << "\n";
        cout << bd + 2 << " " << n << "\n";
    } else {
        cout << "-1\n";
    }
}
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}