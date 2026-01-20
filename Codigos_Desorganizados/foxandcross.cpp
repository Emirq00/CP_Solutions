#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    vector<string> a(t);
    int cnt=0;
    for(int i=0; i<t; i++){
        cin>>a[i];
        for(char c:a[i]){
            if(c=='#'){
                cnt++;
            }
        }
    }
    bool y=true;
    for(int i=0; i<t; i++){
        for(int j=0; j<t; j++){
            if(a[i][j]=='#' && i+2<t && j-1>=0 && j+1<t){
                a[i][j]='.';
                a[i+1][j]='.';
                a[i+2][j]='.';
                a[i+1][j-1]='.';
                a[i+1][j+1]='.';
            }
            else{
                if(a[i][j]=='#'){
                    y=false;
                    break;
                }
                
            }
        }
    }
    if(y==true&&cnt%5==0){
        cout<<"YES"<<"\n";
    }
    else{
        cout<<"NO"<<"\n";
    }

}