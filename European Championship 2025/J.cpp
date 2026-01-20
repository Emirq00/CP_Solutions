#include <iostream>
#include <string>
#include <vector>

using namespace std;

bool solve() {
    int n;
    if (!(cin >> n)) return false;
    string s;
    cin >> s;

    int w_left = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'W') w_left++;
    }

   
    if (w_left % 2 != 0) return false;

    vector<int> type(2 * n, 0); 
    
    int w_count = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == 'W') {
            w_count++;
            
            type[i] = (w_count % 2 != 0) ? 1 : -1;
        } else {
            
            type[i] = 1;
        }
    }

    int r_count = 0;
    for (int i = n; i < 2 * n; i++) {
        if (s[i] == 'R') {
            r_count++;
            
            type[i] = (r_count % 2 != 0) ? 1 : -1;
        } else {
            
            type[i] = -1;
        }
    }


    int balance = 0;
    for (int i = 0; i < 2 * n; i++) {
        balance += type[i];
        if (balance < 0) return false; 
    }

    return balance == 0;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            if (solve()) cout << "YES\n";
            else cout << "NO\n";
        }
    }
    return 0;
}