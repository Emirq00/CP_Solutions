#include <vector>
#include <iostream>
using namespace std;

class Solution {
public:
    int climbStairs(int n, vector<int> &dp) {
        if (n == 1 || n==0) return 1;
        else if(n<0){
            return 0;
        }
        if (dp[n] != -1) return dp[n];
        return dp[n] = climbStairs(n - 1, dp) + climbStairs(n - 2, dp);
    }

    int climbStairs(int n) {
        vector<int> dp(n + 1, -1); // Create a memoization vector initialized with -1
        return climbStairs(n, dp);
    }
};

int main() {
    int param_1; // Example input
    cin >> param_1;
    Solution solution;
    int ret = solution.climbStairs(param_1);
    // cout<<ret<<"\n";
    return ret;
}
