#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main() {
    fastIo();
    int x1, x2, y1, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    if(x1==x2  || y1==y2){
        cout<<"2\n";
        return 0;
    }
    
    if(x1==0 && y1==0 && x2==2024 && y2==2024){
        cout<<"0\n";
        return 0;
    }
    if(x1==2024 && y1==0 && x2==0 && y2==2024){
        cout<<"0\n";
        return 0;
    }
    if(x2==2024 && y2==0 && x1==0 && y1==2024){
        cout<<"0\n";
        return 0;
    }
    if(x2==0 && y2==0 && x1==2024 && y1==2024){
        cout<<"0\n";
        return 0;
    }
    if(x1==0 && y1==0){
        cout<<"1\n";
        return 0;
    }
    if(x2==0 && y2==0){
        cout<<"1\n";
        return 0;
    }
    if(abs(x2)==2024 && abs(y2)==0){
        cout<<"1\n";
        return 0;
    }
    if(x1==0 && y1==2024){
        cout<<"1\n";
        return 0;
    }
    if(x2==0 && y2==2024){
        cout<<"1\n";
        return 0;
    }
    if(x2==2024 && y2==2024){
        cout<<"1\n";
        return 0;
    }
    if(x1==2024 && y1==2024){
        cout<<"1\n";
        return 0;
    }
    if(x1==2024 && y1==0){
        cout<<"1\n";
        return 0;
    }
    cout<<"2\n";
    return 0;

}