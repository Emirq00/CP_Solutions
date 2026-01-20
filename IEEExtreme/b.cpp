#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n;
    cin >> n;
    if(n==0){
        cout<<" ";
    }
    else{
        vector<pair<int, int>> arr(n);

        for(int i=0; i<n; i++){
            cin >> arr[i].first;
            cin >> arr[i].second;
        }

        sort(arr.begin(), arr.end());
        pair<int, int> aux=arr[0];
        vector<int> sol;
        for(int i=1; i<n; i++){
            if(arr[i].first>arr[i-1].second){
                aux=arr[i];
                sol.push_back(arr[i-1].first);
            }
            else if(arr[i].first>aux.second){
                aux=arr[i];
                sol.push_back(arr[i-1].first);
            }
        }
        sol.push_back(arr[n-1].first);

        if(n==1){
            cout<<sol[0]<<" "<<sol[0]<<"\n";
        }
        else{
            if(sol.size()==2){
                for(int c : sol){
                    cout<<c<<" ";
                }
            }
            else{
                cout<<-1<<"\n";
            }
        }

    }
    

}