#include <bits/stdc++.h>
using namespace std;


bool compare( const pair<int, int>& a, const pair <int, int>& b){
    return (a.second) < (b.second);
}


int main(){


    int n;
    cin>>n;
    int r;
    cin >> r;
    int promedio; 
    cin >> promedio;

    vector<pair <int, int>> exams(n);
    
    for(int i=0; i<n; i++){
        cin >> exams[i].first;
        cin >> exams[i].second; 

    }

    sort(exams.begin(), exams.end(), compare);
     int counter=0;
    
  
    long long maximo= n*promedio;
 
    long long suma=0; 
    long long diferencia;


   for(int i=0; i<n; i++){
    suma+=exams[i].first; 
    
   }
  
    int i=0; 
    int producto=1;
    if (suma<maximo){
            while(suma<maximo){
            diferencia=r-exams[i].first;
            producto=diferencia*exams[i].second; 
            suma; 
            counter+=producto;
            i++; 
            }
            cout << counter ; 
            
    }
    else{
        cout << "0";

    }
     
    

    return 0; 
}