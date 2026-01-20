#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int count = 0;  // Count of maximum operations
    for (int i = 0; i < n - 1; i++) {
        // Check for "AB" pattern
        if (s[i] == 'A' && s[i + 1] == 'B') {
            count++;
            i++;  // Skip the next index to avoid overlapping pairs
        }
    }

    cout << count << "\n";  // Output the result for the test case
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;  // Read number of test cases
    while (t--) {
        solve();  // Process each test case
    }

    return 0;
}
