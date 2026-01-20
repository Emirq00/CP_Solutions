#include<bits/stdc++.h> 
using namespace std;
#define ll long long 

void solve(){
    int a, b;
    cin >> a;
    cin >> b;
    int divisor=2;
    int result=1;
    while(a>1 || b>1){
        if(a%divisor!=0 && b%divisor!=0){
            divisor++;
        }
        else{
            if(a%divisor==0 && b%divisor==0){
                result*=divisor;
                a=a/divisor;
                b=b/divisor;
            }
            else if(a%divisor==0){
                a=a/divisor;
                result*=divisor;
            }
            else if(b%divisor==0){
                b=b/divisor;
                result*=divisor;
            }
            
        }
    }

    cout<<result<<"\n";
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }
    
    return 0;
}