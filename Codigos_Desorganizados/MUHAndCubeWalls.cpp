#include<bits/stdc++.h> 
using namespace std;
#define ll long long 

vector<int> SparseTable(vector<ll>& pattern) {
    int len = pattern.size();
    vector<int> lps(len, 0);
    int j = 0;
    for (int i = 1; i < len; i++) {
        while (j > 0 && pattern[i] != pattern[j]) {
            j = lps[j - 1];
        }
        if (pattern[i] == pattern[j]) {
            j++;
        }
        lps[i] = j;
    }
    return lps;
}

int kmp(vector<ll> &seek, vector<ll> &pattern){
    int len=seek.size();
    int lenPattern=pattern.size();
    int j=0; 
    int result=0;
    
    vector<int> lps=SparseTable(pattern);
    for(int i=0; i<len; i++){
        while(j>0 && seek[i]!=pattern[j]){
            j=lps[j-1];
        }
        if(seek[i]==pattern[j]){
            j++;
        }
        if(j==lenPattern ){
            result++;
            j=lps[j-1];
        }
    }
    return result;
}

int main(){
    ll n;
    int w;
    cin >> n;
    cin >> w;


    // Manejar el caso donde el tamaño del vector es 1

    vector<ll> bears(n), horace(w);
    vector<ll> seek, pattern;
    
    for(int i=0; i<n; i++){
        cin >> bears[i];
    }
    for(int i=0; i<w; i++){
        cin >> horace[i];
    }

    

    if(n==1){
        ll result=bears[0];
        seek.push_back(result);
    }
    else{
        for(int i=1; i<n; i++){
            ll result=bears[i]-bears[i-1];
            seek.push_back(result);
        }
    }

    if(w==1){
        ll result=n;
        cout<<result<<"\n";
        return 0;
    }
    else{
        for(int i=1; i<w; i++){
            ll result=horace[i]-horace[i-1];   
            pattern.push_back(result);
        }
    }
    

    

    // cout<<seek<<" "<<pattern<<"\n";

    ll result=kmp(seek, pattern);

    cout<<result<<"\n"; 


}