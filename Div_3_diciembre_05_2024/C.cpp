#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    cin >> s;
    vector<int> arr(s.size());
    int i=0; 
    for(char x:s){
        arr[i]=x-'0';
        i++;
    }
    int suma=0;
    int cnt3=0, cnt2=0; 
    for(int x:arr){
        if(x==3){
            cnt3++;
        }
        if(x==2){
            cnt2++;
        }
        suma+=x;
    }

    if(suma%9==0){
        cout<<"YES"<<"\n";
    }
    else{
        bool flag=false;
        int diferencia=9-(suma%9);
        int difMaxima=cnt2*2 + cnt3*6;
        while(difMaxima>=diferencia){
            if(diferencia%6==0 && cnt3>0){
                diferencia-=6;
                cnt3--;
            }
            else if(diferencia%2==0 && cnt2>0){
                diferencia-=2;
                cnt2--;
            }
            else{
                diferencia+=9;
            }

            if(diferencia==0){
                flag=true;
            }
        }
        if(flag){
            cout<<"YES\n";
        }
        else{
               cout<<"NO\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
