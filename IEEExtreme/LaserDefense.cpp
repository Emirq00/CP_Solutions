#include<bits/stdc++.h>
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

using namespace std;

int binary(vector<int> a, int buscado, int start, int end){
    int mid=start+(end-start)/2;
    if(start>end){
        return ;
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
    int L, N, M;
    cin>>L>>N>>M;
    int contador=0;
    vector<pair<char, int>> A(N);
    vector<pair<char, int>> B(M);
    int areas=0;
    int contadorR=0;
    for(int i=0; i<N; i++)
    {
        cin>>A[i].first>>A[i].second;
    }
    
    for(int i=0; i<M; i++)
    {
        cin>>B[i].first>>B[i].second;
    }

    set<int> uSet;
    
    for(int i=0; i<N; i++)
    {
        if(A[i].first=='R')
        {
            contadorR++;
        }
        else{
            uSet.insert(A[i].second);
        }
    }
    
    areas=N+1;

    
    for(int i=0; i<M; i++)
    {
        if(B[i].first=='L')
        {
            areas+=N+1;
        }
        else
        {
            binary()
            areas+=1+contadorR;
        }
    }
    cout<<areas<<endl;
    
}