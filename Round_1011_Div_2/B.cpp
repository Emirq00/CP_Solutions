#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n; cin >> n;
    vector<int> arr(n); for(int i=0; i<n; i++) cin >> arr[i];

    queue<int> cola;
    for(int i=0; i<n; i++){
        if(arr[i]==0)cola.push(i);
    }

    if(cola.size()==0){
        cout<<1<<'\n';
        cout<<1<<' '<<n<<'\n';
    }
    if(cola.size()==1){
        if(cola.front()==0){
            cout<<2<<'\n';
            cout<<1<<" "<<2<<'\n';
            n--;
            cout<<1<<" "<<n<<"\n";
        }
        else if(cola.front()==n-1){
            cout<<2<<'\n';
            cout<<n-1<<" "<<n<<'\n';
            n--;
            cout<<1<<" "<<n<<'\n';
        }
        else{
            cout<<2<<'\n';
            cout<<1<<" "<<cola.front()+1<<'\n';
            n-=cola.front();
            cout<<1<<" "<<n<<'\n';
        }
    }
    if(cola.size()>=2){
        if(arr[0]==0 && arr[1]==0 && cola.size()==2){
            cout<<2<<'\n';
            cout<<1<<" "<<2<<'\n';
            n--; cout<<1<<" "<<n<<'\n';
        }
        else if(arr[n-1]==0 && arr[n-2]==0 && cola.size()==2){
            cout<<2<<'\n';
            cout<<n-1<<' '<<n<<'\n';
            n--; cout<<1<<" "<<n<<'\n';
        }
        else if(arr[0]==0){
            cout<<3<<'\n';
            cout<<1<<" "<<2<<'\n';
            n--;
            cout<<2<<" "<<n<<'\n';
            cout<<1<<" "<<2<<'\n';
        }
        else if(arr[n-1]==0){
            cout<<3<<'\n';
            cout<<n-1<<" "<<n<<'\n';
            n--;
            cout<<1<<" "<<n-1<<'\n';
            cout<<1<<" "<<2<<'\n';
        }
        else{
            cout<<3<<'\n';
            cout<<1<<" "<<cola.front()+1<<'\n';
            n-=cola.front();
            cout<<2<<" "<<n<<'\n';
            cout<<1<<" "<<2<<'\n';
        }
    }

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}