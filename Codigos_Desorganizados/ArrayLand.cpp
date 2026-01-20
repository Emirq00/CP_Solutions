#include <bits/stdc++.h>
using namespace std;
 
#define  read(x)  cin >> x;
#define  int long long int 
 
 
void creation(){
 
bool flag= false;
long long n;
read(n);
long long s;
read(s);
long long m;
read(m);
 
vector <pair <long long, long long> > a(n);
for(int i=0; i<n; i++){
	read(a[i].first);
	read(a[i].second);
	}
 
 
	if (a[0].first>=s){
		cout << "YES" << endl;
		flag=true;
	}
	else{
        if(n==1 && m-a[0].second>=s){
            cout<<"YES"<<"\n";
            flag=true;x
        }
        else{
            for(int i=1; i<n; i++){
		        if (a[i].first-a[i-1].second>=s){
                cout << "YES" << endl;
                flag= true;
                break;
                }
                if(i==n-1 && m-a[i].second>=s){
                        cout << "YES" << endl; 
                        flag=true; 
                        break; 
                }
		}
        }
		
		
	}
	if(!flag){
			cout << "NO" << endl; 
		}
 
}
 
int32_t main(){
//   #ifndef ONLINE_JUDGE
//   freopen("input.txt", "r", stdin);
//   freopen("output.txt", "w", stdout);
//   #endif 
 
 long long cases;
 read(cases);
 
 while(cases--){
  creation();
}
 
 
    return 0;
 
}