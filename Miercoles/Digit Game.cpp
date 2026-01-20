#include <bits/stdc++.h>
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int solve(int n, const vector<int>& n_digit) {
    int Raze_o = 0;  
    int Raze_e = 0;  
    int Breach_o = 0; 
    int Breach_e = 0; 
    
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) { 
            if (n_digit[i] % 2 == 0) {
                Raze_e++;
            } else {
                Raze_o++;
            }
        } else { 
            if (n_digit[i] % 2 == 0) {
                Breach_e++;
            } else {
                Breach_o++;
            }
        }
    }

    if (n % 2 == 0) { 
        if (Breach_e > 0) {
            return 2;
        } else {
            return 1;
        }
    } else { 
        if (Raze_o > 0) {
            return 1;
        } else {
            return 2;
        }
    }
}

int main() {
    fastIo();
    int t;
    cin >> t;
    vector<int> result(t);
    
    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
        vector<int> n_digit(n);
        string number;
        cin >> number;
        for (int j = 0; j < n; j++) {
            n_digit[j] = number[j] - '0';
        }
        result[i] = solve(n, n_digit);
    }
    
    for (int i = 0; i < t; i++) {
        cout << result[i] << endl;
    }
    
    return 0;
}

