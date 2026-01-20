#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
int main() {
    fastIo();
    int t;
    cin >> t;
    string a;
    cin>>a;
    vector<char> original;
    for(int i=t-1; i>=0; --i){
        char current=a[i];
        int mid=original.size();
        int index=mid/2;
        original.insert(original.begin()+index, current);
    }
    string result=string(original.begin(), original.end());
    cout<<result<<"\n";
}