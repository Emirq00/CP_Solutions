#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
const ll MOD=998244353;
 
ll devuelveNum(string& ola){
    int potencia=0;
    ll num=pow(10, potencia), result=0;
 
    for(int i=(int)ola.size()-1; i>=0; i--){
        
        result = (result + (ola[i] - '0') * num) % MOD;
        
        num =(num*10)%MOD;
        // if(num>=1e18) num=1;
        // cout<<num<<'\n';
    }
 
    return result;
}
 
 
 
int main(){
    string a, b, c; cin >> a >> b;
    c=a+b; int i=a.size(), j=b.size();
    sort(c.rbegin(), c.rend());
   
    for(int z=0; z<(int)(c.size()); z++){
        if(i > j && i > -1){
             a[(int)a.size()-(i)]=c[z];
             i--;
         } else if (i<j && j > -1){
             b[(int)b.size()-(j)]=c[z];
             j--;           
         } 
         else{
             a[(int)a.size()-(i)]=c[z]; i--;
         }
       
    }
    //cout<<a<<" "<<b;
    
    ll num1=devuelveNum(a), num2=devuelveNum(b), suma=(num1+num2)%MOD;
    
    cout<<suma<<endl;
       
    return 0;
}