#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    string n;
    cin>>n;
    set<char> aux;
    for(char c:n){
        if(c!='-'){
            aux.insert(c);
        }
    }
    cout<<aux.size()<<"\n";
}