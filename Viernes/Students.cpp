#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(int n, vector<int>& p) {
    vector<int> result(n);  

    for (int start = 0; start < n; start++) { 
        vector<bool> visited(n, false); 
        int current = start;  

        while (!visited[current]) {
            visited[current] = true; 
            current = p[current] - 1; 
        }

        result[start] = current + 1; 
    }

    for (int start = 0; start < n; start++) {
        cout << result[start] << endl;
    }
}

int main() {
    int n;
    cin >> n; 
    vector<int> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }
    solve(n, p);

    return 0;
}