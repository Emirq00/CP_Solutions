#include <bits/stdc++.h>
using namespace std;
 
#define  read(x)  cin >> x;
#define  int long long int 
 const int TAM= 2*100000;
 vector<int> dp(TAM);
 
 void calculate(){
 	for(int i=0; i<TAM ; i++){
 		dp[i]= i/3;
 	}
 }

void creation(){
	int l,r;
	read(l);
	read(r);
	int counter=0; 
	bool flag=false;
 
	vector <int> values;
 
	for(int i=l; i<=r; i++){
		values.push_back(i);
	}

	
	for(auto x: values){
		while(x>0){
			x=dp[x];
			counter++;
		}
		
	}

    cout<<dp[84]<<"\n";
 
// int result=0; 
//  for(auto x: dp){
//  	result+=x;
//  }

//  result+=dp[0];


cout << counter << endl;
 
}
 
int32_t main(){
  
 
 calculate();
 int cases;
 read(cases);
 
 while(cases--){
  creation();
}
 
 
    return 0;
 
}