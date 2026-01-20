#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    long long n;
    cin >> n;
    
    if (n % 2 == 1) {
        cout << 1 << endl;  // First player wins
    } else {
        cout << 2 << endl;  // Second player wins
    }
    
    return 0;
}
