#include <bits/stdc++.h>
using namespace std;
#define ll long long

void BuildSegmentTree(int l, int r, int pos, vector<ll> &segmentTree) {
    if (l == r) {
        segmentTree[pos] = 0; // Inicializamos con 0 porque es un contador
        return;
    }

    int mid = l + (r - l) / 2;
    BuildSegmentTree(l, mid, 2 * pos + 1, segmentTree);
    BuildSegmentTree(mid + 1, r, 2 * pos + 2, segmentTree);
    segmentTree[pos] = segmentTree[2 * pos + 1] + segmentTree[2 * pos + 2];
}

void actualizar(int index, int nuevo, int l, int r, int pos, vector<ll> &segmentTree) {
    if (l == r) {
        segmentTree[pos] += nuevo; // Incrementamos directamente el contador
        return;
    }

    int mid = l + (r - l) / 2;
    if (index <= mid) {
        actualizar(index, nuevo, l, mid, 2 * pos + 1, segmentTree);
    } else {
        actualizar(index, nuevo, mid + 1, r, 2 * pos + 2, segmentTree);
    }

    segmentTree[pos] = segmentTree[2 * pos + 1] + segmentTree[2 * pos + 2];
}

ll query(int q1, int q2, int l, int r, int pos, vector<ll> &segmentTree) {
    if (l >= q1 && r <= q2) {
        return segmentTree[pos];
    }
    if (r < q1 || l > q2) {
        return 0;
    }

    int mid = l + (r - l) / 2;
    ll leftQuery = query(q1, q2, l, mid, 2 * pos + 1, segmentTree);
    ll rightQuery = query(q1, q2, mid + 1, r, 2 * pos + 2, segmentTree);
    return leftQuery + rightQuery;
}

int main() {
    int n;
    cin >> n;
    vector<ll> arr(n), prefix(n), suffix(n);
    unordered_map<ll, ll> freq;

    // Calcular prefix
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        prefix[i] = ++freq[arr[i]];
    }

    freq.clear();

    // Calcular suffix
    for (int i = n - 1; i >= 0; i--) {
        suffix[i] = ++freq[arr[i]];
    }

    vector<ll> segmentTree(4 * n);
    BuildSegmentTree(0, n - 1, 0, segmentTree);

    ll result = 0;
    for (int i = n - 1; i > 0; i--) {
        // Actualizar el Segment Tree con el valor de suffix[i]
        actualizar(suffix[i] - 1, 1, 0, n - 1, 0, segmentTree);

        // Consultar el rango [0, prefix[i - 1] - 2]
        if (prefix[i - 1] > 1) {
            result += query(0, prefix[i - 1] - 2, 0, n - 1, 0, segmentTree);
        }
    }

    cout << result << "\n";
    return 0;
}
