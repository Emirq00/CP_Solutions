#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
int n;
ll result = 0, aux = 0;
int marca = 1;  

void dfs(int x, int y, vector<vector<int>>& visitados, vector<vector<ll>>& arr, char direction) {
    visitados[x][y] = marca;
    aux += arr[x][y];
    if (aux < 0) aux = 0;
    result = max(result, aux);

    if (direction == 'R') {
        if (y-1>= 0 && visitados[x][y-1] != marca) dfs(x, y-1, visitados, arr, 'R');
        else if (x+1 < n && visitados[x+1][y] != marca) dfs(x+1, y, visitados, arr, 'U');
    }
    else if (direction == 'U') {
        if (x+1< n && visitados[x+1][y] != marca) dfs(x+1, y, visitados, arr, 'U');
        else if (y+1< n && visitados[x][y+1] != marca) dfs(x, y+1, visitados, arr, 'L');
    }
    else if (direction == 'L') {
        if (y+1< n && visitados[x][y+1] != marca) dfs(x, y+1, visitados, arr, 'L');
        else if (x-1>= 0 && visitados[x-1][y] != marca) dfs(x-1, y, visitados, arr, 'D');
    }
    else if (direction == 'D') {
        if (x-1>= 0 && visitados[x-1][y] != marca) dfs(x-1, y, visitados, arr, 'D');
        else if (y-1>= 0 && visitados[x][y-1] != marca) dfs(x, y-1, visitados, arr, 'R');
    }
}

void dfs2(int x, int y, vector<vector<int>>& visitados, vector<vector<ll>>& arr, char direction) {
    visitados[x][y] = marca;
    aux += arr[x][y];
    if (aux < 0) aux = 0;
    result = max(result, aux);

    if (direction == 'R') {
        if (y-1>= 0 && visitados[x][y-1] != marca) dfs2(x, y-1, visitados, arr, 'R');
        else if (x-1>= 0 && visitados[x-1][y] != marca) dfs2(x-1, y, visitados, arr, 'D');
    }
    else if (direction == 'D') {
        if (x-1>= 0 && visitados[x-1][y] != marca) dfs2(x-1, y, visitados, arr, 'D');
        else if (y+1< n && visitados[x][y+1] != marca) dfs2(x, y+1, visitados, arr, 'L');
    }
    else if (direction == 'L') {
        if (y+1< n && visitados[x][y + 1] != marca) dfs2(x, y+1, visitados, arr, 'L');
        else if (x+1< n && visitados[x+1][y] != marca) dfs2(x+1, y, visitados, arr, 'U');
    }
    else if (direction == 'U') {
        if (x+1<n && visitados[x+1][y] != marca) dfs2(x+1, y, visitados, arr, 'U');
        else if (y-1>= 0 && visitados[x][y-1] != marca) dfs2(x, y-1, visitados, arr, 'R');
    }
}

int main() {
    fastIo();
    cin >> n;
    vector<vector<ll>> arr(n, vector<ll>(n));
    vector<vector<int>> visitados(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin >> arr[i][j];
        }   
    }
        

    
    marca++; aux = 0; dfs(0, 0, visitados, arr, 'U');
    marca++; aux = 0; dfs2(0, 0, visitados, arr, 'L');
    marca++; aux = 0; dfs(0, n-1, visitados, arr, 'R');
    marca++; aux = 0; dfs2(0, n-1, visitados, arr, 'U');
    marca++; aux = 0; dfs(n-1, n-1, visitados, arr, 'D');
    marca++; aux = 0; dfs2(n-1, n-1, visitados, arr, 'R');
    marca++; aux = 0; dfs(n-1, 0, visitados, arr, 'L');
    marca++; aux = 0; dfs2(n-1, 0, visitados, arr, 'D');

    cout << result << "\n";
    return 0;
}
