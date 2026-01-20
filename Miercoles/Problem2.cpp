#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

vector<string> generate_combinations(const vector<int>& available_digits) {
    vector<string> valid_combinations;
    for (size_t i = 0; i < available_digits.size(); ++i) {
        for (size_t j = i + 1; j < available_digits.size(); ++j) {
            int d1 = available_digits[i];
            int d2 = available_digits[j];
            string base = {char('0' + d1), char('0' + d1), char('0' + d2), char('0' + d2)};
            sort(base.begin(), base.end());
            do {
                valid_combinations.push_back(base);
            } while (next_permutation(base.begin(), base.end()));
        }
    }
    return valid_combinations;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        set<int> forbidden_digits;
        for (int i = 0; i < n; ++i) {
            int digit;
            cin >> digit;
            forbidden_digits.insert(digit);
        }
        vector<int> available_digits;
        for (int digit = 0; digit <= 9; ++digit) {
            if (forbidden_digits.find(digit) == forbidden_digits.end()) {
                available_digits.push_back(digit);
            }
        }
        vector<string> valid_combinations = generate_combinations(available_digits);
        cout << valid_combinations.size() << endl;
    }
    return 0;
}
