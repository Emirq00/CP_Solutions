#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
int binarySearch(vector<int>& arr, int l, int r, int x)
{
    int mid;
    while (l <= r) {
        mid = l + (r - l) / 2;
 
        if (arr[mid] == x)
            return mid;
        if (arr[mid] < x)
            l = mid + 1;
        else
            r = mid - 1;
    }
    if(x<arr[mid]){
        return mid;
    }
    else{
        return mid+1;
    }
    
}
 
int main() {
    fastIo();
    int t = 1, worms, suma=0;
    cin >> t;
    vector<int> a(t);
    
    for(int i = 0; i < t; i++){
        cin>>a[i];
    }
    for(int i=0; i<t; i++){
        suma+=a[i];
        a[i]=suma;
    }
    cin>>worms;
    vector<int> juicy(worms);
    for(int i=0; i<worms; i++){
        cin>>juicy[i];
        int result=binarySearch(a, 0, t-1, juicy[i]);
        cout<<result+1<<endl;
    }
    
}