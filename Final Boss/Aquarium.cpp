#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool FillWithWater(const vector<int>& heights, int h, long long x) {
    long long totalWater = 0;
    for (int height : heights) {
        if (h > height) {
            totalWater += (h - height);
        }
        if (totalWater > x) {
            return false;
        }
    }
    return totalWater <= x;
}

int maxTankHeight(int n, long long x, const vector<int>& heights) {
    int low = 1, high = *max_element(heights.begin(), heights.end()) + x;
    
    while (low < high) {
        int mid = low + (high - low + 1) / 2;
        if (FillWithWater(heights, mid, x)) {
            low = mid;
        } else {
            high = mid - 1;
        }
    }
    
    return low;
}

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;
        
        vector<int> heights(n);
        for (int i = 0; i < n; ++i) {
            cin >> heights[i];
        }
        cout << maxTankHeight(n, x, heights) << endl;
    }
    return 0;
}
