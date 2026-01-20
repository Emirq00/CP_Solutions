#include <bits/stdc++.h>
using namespace std;

class DisjointSets {
  public:
	vector<int> parents;
	vector<int> sizes;

  public:
	DisjointSets(int size) : parents(size), sizes(size, 1) {
		for (int i = 0; i < size; i++) { parents[i] = i; }
	}

	/** @return the "representative" node in x's component */
	int find(int x) { return parents[x] == x ? x : (parents[x] = find(parents[x])); }

	/** @return whether the merge changed connectivity */
	bool unite(int x, int y) {
		int x_root = find(x);
		int y_root = find(y);
		if (x_root == y_root) { return false; }

		if (sizes[x_root] < sizes[y_root]) { swap(x_root, y_root); }
		sizes[x_root] += sizes[y_root];
		parents[y_root] = x_root;
		return true;
	}

	/** @return whether x and y are in the same connected component */
	bool connected(int x, int y) { return find(x) == find(y); }
};

int main() {
	int node_num, query_num;
	cin >> node_num >> query_num;
	int cnt = node_num;
	int maximum = 1;
	DisjointSets dsu(node_num);
	for (int i = 0; i < query_num; i++) {
		int u, v;
		cin >> u >> v;
		if (dsu.unite(u - 1, v - 1)) {  
			cnt--;
			maximum = max(dsu.sizes[dsu.find(u - 1)], maximum);
		}
		cout << cnt << " " << maximum << "\n";
	}    
}
