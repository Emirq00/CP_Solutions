#include <bits/stdc++.h>
using namespace std;

#define  read(x)  cin >> x;
#define  int long double 




int32_t main(){
  #ifndef ONLINE_JUDGE
  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);
  #endif 

int n;
read(n);

pair <long double, long double> a;
double m=0;
set<long double> uwu;
read(a.first);
read(a.second);
vector <pair <int, int> > b(n);
for(int i=0; i<n; i++){
	read(b[i].first);
	read(b[i].second);
}


for(int i=0; i<n; i++){
	if (b[i].first-a.first==0){
		m= 1e9;
		uwu.insert(m);

	}
	else{
		m= (b[i].second-a.second)/ (b[i].first-a.first);
		uwu.insert(m);
	}



}

cout << uwu.size()<< endl;



    return 0;
 
}