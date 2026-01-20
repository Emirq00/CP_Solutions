#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    
    string s;
    cin >> s;
    
    unordered_set<char> availableChars;
    for (int i = 0; i < k; ++i) {
        char c;
        cin >> c;
        availableChars.insert(c);
    }
    
    long long count = 0;
    int left = 0;
    
    for (int right = 0; right < n; ++right) {
        if (availableChars.count(s[right])) {
            count += (right - left + 1);
        } else {
            while (left <= right && !availableChars.count(s[right])) {
                ++left;
            }
            count += (right - left + 1);
        }
    }
    cout << count << endl;
    
    return 0;
}
