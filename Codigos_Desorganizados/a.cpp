#include <bits/stdc++.h>
using namespace std;


#define  int long long int 


void creation(){
int n; 
cin>>n;
vector <int> num(n); 

map <int, int> numbers;
for(int i=0; i<n; i++){
    cin>>num[i];
}

for(int i=0; i<n; i++){
	numbers[num[i]]= i;
}

auto it=numbers.begin();
cout<<it->second<<"\n";

}
int32_t main(){
  #ifndef ONLINE_JUDGE
  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);
  #endif 

 int cases;
 cin>>cases;

 while(cases--){
  creation();
}


    return 0;
 
}