#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

bool binary(vector<int> a, int buscado, int start, int end){
    int mid=start+(end-start)/2;
    if(start>end){
        return false;
    }
    if(a[mid]==buscado){
        return true;
    }
    else if(a[mid]>buscado){
        return binary(a, buscado, start, mid-1);
    }
    else if(a[mid]<buscado){
        return binary(a, buscado, mid+1, end);
    }

}

int main() {
    fastIo();
    vector<int> a={1, 2, 6, 9, 10, 234};
    bool result=binary(a, 0, 0, a.size()-1);
    if(result){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<"\n";
    }

}