#include <bits/stdc++.h>
using namespace std;

vector<int> SparseTable(const string& pattern) {
    int len = pattern.size();
    vector<int> lps(len, 0);
    int j = 0;
    for (int i = 1; i < len; i++) {
        while (j > 0 && pattern[i] != pattern[j]) {
            j = lps[j - 1];
        }
        if (pattern[i] == pattern[j]) {
            j++;
        }
        lps[i] = j;
    }
    return lps;
}

int main() {
    string aux;
    cin >> aux;

    int len = aux.size();
    if (len < 3) {
        cout << "Just a legend\n";
        return 0;
    }

    vector<int> Table = SparseTable(aux);
    int candidateLength = Table[len - 1];

    while (candidateLength > 0) {
        bool found = false;
        for (int i = 0; i < len - 1; i++) {
            // cout<<Table[i]<<" "<<candidateLength<<"\n";
            if (Table[i] == candidateLength) {
                found = true;
                break;
            }
        }
        if (found) {
            cout << aux.substr(0, candidateLength) << "\n";
            return 0;
        }
        candidateLength = Table[candidateLength - 1];
    }

    cout << "Just a legend\n";
    return 0;
}
