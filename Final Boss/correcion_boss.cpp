#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void solve(long long h, int n, vector<int>& damage, vector<long long>& cooldown) {
    // Min-heap to store {cooldown time, attack index}
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    
    // Initialize the heap with all attacks available at time 0
    for (int i = 0; i < n; ++i) {
        pq.push({0, i});
    }
    
    long long turns = 0;
    long long current_health = h;
    
    while (current_health > 0) {
        // Get the attack with the smallest cooldown time available
        auto next_attack = pq.top();
        pq.pop();
        
        long long next_available_turn = next_attack.first;
        int attack_index = next_attack.second;
        
        // Move turns forward to the next available turn
        turns = next_available_turn;
        
        // Apply damage to the boss
        current_health -= damage[attack_index];
        
        // If boss is defeated
        if (current_health <= 0) {
            break;
        }
        
        // Schedule next availability of this attack
        pq.push({turns + cooldown[attack_index], attack_index});
        
        // Increment turns for the current use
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
