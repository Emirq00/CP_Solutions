#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n;
vector<int> t;

int merge(int a, int b)
{
  return max(a, b);
}


void build(vector<int>& a, int v, int tl, int tr)
{
  if (tl == tr)
  {
    t[v] = a[tl];
    return;
  }
  int tm = tl + (tr - tl) / 2;
  build(a, v * 2, tl, tm);
  build(a, v * 2 + 1, tm + 1, tr);
  t[v] = merge(t[2 * v], t[2 * v + 1]);
}

void update(int v, int tl, int tr, int pos, int new_val) {
    if (tl == tr) {
        t[v] = new_val;
    } else {
        int tm = (tl + tr) / 2;
        if (pos <= tm)
            update(v*2, tl, tm, pos, new_val);
        else
            update(v*2+1, tm+1, tr, pos, new_val);
        t[v] = max(t[v*2], t[v*2+1]);
    }
}


pair<int, int> query(int v, int tl, int tr, int val)
{

  if(val > t[v]) return {INT_MIN, -1};
  if (tl == tr ) return {t[v], tl};
  
  int tm = tl + (tr - tl) / 2;
  //buscamos en el rango izquierdo primero
  if(t[v*2] >= val){
    return query(v * 2, tl, tm, val);
  }
  else {
    return query(v * 2 + 1, tm + 1, tr, val);
  }

}


int main(){
    int m; cin >> n >> m;
    vector<int> a(n), b(m);
    for(int i=0; i<n; i++) cin >> a[i];
    for(int i=0; i<m; i++) cin >> b[i];
    t.assign(4*n, INT_MIN);
    build(a, 1, 0, n-1);

    for(int i=0; i<m; i++){
      pair<int, int> aux = query(1, 0, n-1, b[i]);
      if(aux.second!=-1) {
        cout<<aux.second+1<<' ';
        update(1, 0, n-1, aux.second, aux.first-b[i]);
      }
      else{
        cout<<0<<' ';
      }
    }
    cout<<'\n'; 

    return 0;
}