#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void solve(long long h, int n, vector<int>& damage, vector<long long>& cooldown) {
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    for (int i = 0; i < n; ++i) {
        pq.push({0, i});
    }
    long long turns = 0;
    long long current_health = h;
    
    while (current_health > 0) {
        auto next_attack = pq.top();
        pq.pop();
        long long next_available_turn = next_attack.first;
        int attack_index = next_attack.second;
        turns = next_available_turn;
        current_health -= damage[attack_index];
        if (current_health <= 0) {
            turns++;
            break;
        }
        pq.push({turns + cooldown[attack_index], attack_index});
        turns++;
    }
    cout << turns << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        long long h;
        int n;
        cin >> h >> n;
        vector<int> damage(n);
        vector<long long> cooldown(n);
        for (int i = 0; i < n; ++i) {
            cin >> damage[i];
        }
        for (int i = 0; i < n; ++i) {
            cin >> cooldown[i];
        }
        solve(h, n, damage, cooldown);
    }
    return 0;
}
