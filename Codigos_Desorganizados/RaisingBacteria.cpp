#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
int main()
{
    fastIo();
    ll x;
    cin>>x;
    ll aux=x&(x-1);
    if(aux==0){
        cout<<'1'<<"\n";
    }
    else{   
        ll result=x&(x-1);
        cout<<x-result+1<<"\n";
    }
    
    
}