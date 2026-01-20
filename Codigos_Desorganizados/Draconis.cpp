#include <bits/stdc++.h>
using namespace std;

#define  read(x)  cin >> x;


int main(){
  

int m;
read(m);
int n;
read(n);
int k=0;
int counter=0;


vector <int> m1(m);
vector <int> n1(n);
for(int i=0; i<m; i++){
read(m1[i]);
}

for(int i=0; i<n; i++){
read(n1[i]);
}

vector <int> dif(m-1);
vector <int> dif2(n-1);

for(int i=0; i<m-1; i++){
	dif[i]=m1[i+1]-m1[i];
}


for(int i=0; i<n-1; i++){
	dif2[i]=n1[i+1]-n1[i];
}

for(int i=0; i<n-m; i++){
    for(int w=i; w<i+m+1; w++){
        if (dif[k]==dif2[w]){
            cout<<m1[k]<<" "<<n1[w]<<"\n";
		    k++;
		    if(k==m-1){
			counter++;
			k=0;
		}
        }
        else{
            k=0;
        }
    }
	
}


cout << counter <<endl;



    return 0;
 
}