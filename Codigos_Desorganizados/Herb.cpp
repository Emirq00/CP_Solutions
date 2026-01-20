#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int green, red;
    cin >> green >> red;
    int result=0;
    while(red>0 && green>0){
        result+=10;
        red--;
        green--;
    }
    while(green>0){
        if(green>=3){
            green-=3;
            result+=10;
        }
        if(green==2){
            result+=3;
            green-=2;
        }
        if(green==1){
            result+=1;
            green--;
        }
    }
    cout<<result<<'\n';
}