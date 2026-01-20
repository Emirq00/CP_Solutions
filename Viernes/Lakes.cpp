#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Cell {
    int x, y, depth;
    
    Cell(int _x, int _y, int _depth) : x(_x), y(_y), depth(_depth) {}
    
    // Min-heap comparator
    bool operator>(const Cell& other) const {
        return depth > other.depth;
    }
};

int largestLakeVolume(vector<vector<int>>& grid, int n, int m) {
    vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    priority_queue<Cell, vector<Cell>, greater<Cell>> pq;
    int maxVolume = 0;
    
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (!visited[i][j] && grid[i][j] > 0) {
                // Start BFS from this cell
                int volume = 0;
                pq.push(Cell(i, j, grid[i][j]));
                visited[i][j] = true;
                
                while (!pq.empty()) {
                    Cell curr = pq.top();
                    pq.pop();
                    volume += curr.depth;
                    
                    for (auto& dir : directions) {
                        int nx = curr.x + dir.first;
                        int ny = curr.y + dir.second;
                        
                        if (nx >= 0 && nx < n && ny >= 0 && ny < m && !visited[nx][ny] && grid[nx][ny] > 0) {
                            visited[nx][ny] = true;
                            pq.push(Cell(nx, ny, grid[nx][ny]));
                        }
                    }
                }
                
                maxVolume = max(maxVolume, volume);
            }
        }
    }
    
    return maxVolume;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, m;
        cin >> n >> m;
        
        vector<vector<int>> grid(n, vector<int>(m));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                cin >> grid[i][j];
            }
        }
        
        int result = largestLakeVolume(grid, n, m);
        cout << result << "\n";
    }
    
    return 0;
}
