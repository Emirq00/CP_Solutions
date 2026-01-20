#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

using ll = long long;

vector<ll> nums;
vector<ll> st;

ll neuter = INT_MAX;

ll merge(ll a, ll b)
{
  return min(a, b);
}

void build(int v, int tl, int tr)
{
  if (tl == tr)
  {
    st[v] = nums[tl];
    return;
  }
  int tm = tl + (tr - tl) / 2;
  build(v * 2, tl, tm);
  build(v * 2 + 1, tm + 1, tr);
  st[v] = merge(st[2 * v], st[2 * v + 1]);
}

void update(int v, int tl, int tr, int pos, ll val)
{
  if (tl == tr)
  {
    st[v] = val;
    return;
  }
  int tm = tl + (tr - tl) / 2;
  if (pos <= tm)
  {
    update(v * 2, tl, tm, pos, val);
  }
  else
  {
    update(v * 2 + 1, tm + 1, tr, pos, val);
  }
  st[v] = merge(st[v * 2], st[v * 2 + 1]);
}

ll query(int v, int tl, int tr, int l, int r)
{

  if (tl >= l && tr <= r)
  {
    return st[v];
  }
  if (tl > r || tr < l)
  {
    return neuter;
  }
  int tm = tl + (tr - tl) / 2;
  return merge(query(v * 2, tl, tm, l, r), query(v * 2 + 1, tm + 1, tr, l, r));
}


int main() {
    fastIo();
    int n, m; cin >> n >> m;
    vector<pair<int, int>> vectorN(n), vectorM(m);
    for(int i=0; i<n; i++){
        cin >> vectorN[i].first; 
        cin >> vectorN[i].second;
    }
    for(int i=0; i<n; i++){
        cin >> vectorM[i].first;
        cin >> vectorM[i].second;
    }

    


}