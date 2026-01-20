#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    string a, b;
    cin>>a;
    cin>>b;
    int cnt=0;
    for(char aux:b){
        if(aux=='?'){
            cnt++;
        }
    }
    double long answer=1;
    

    //first= (+) 
    //second=(-)
    pair<int, int> cadena1(0, 0);
    pair<int, int> cadena2(0, 0);

    for(char aux:a){
        if(aux=='+'){
            cadena1.first+=1;
        }
        else{
            cadena1.second+=1;
        }
    }
    for(char aux:b){
        if(aux=='+'){
            cadena2.first+=1;
        }
        else if(aux=='-'){
            cadena2.second+=1;
        }
    }

    if(cnt==0){
        if(cadena1.first==cadena2.first && cadena1.second==cadena2.second){
            cout<<fixed<<setprecision(12)<<answer<<"\n";
        }
        else{
            cout<<"0.000000000000"<<"\n";
        }
    }
    else{
        double long totales=pow(2, cnt);
        int cntdemas=cadena1.first-cadena2.first;
        int cntdemenos=cadena1.second-cadena2.second;
        if(cnt==cntdemas+cntdemenos){
    
            int fac=max(cntdemas, cntdemenos);
            
            int fac2=cnt-fac;
            if(fac2==0){
                fac2=1;
            }
            for(int i=fac2-1; i>0; i--){
                fac2*=i;
            }
            for(int i=cnt-1; i>0; i--){
                cnt*=i;
            }
            
            for(int i=fac-1; i>0; i--){
                fac*=i;
            }
            answer=(cnt/(fac2*fac))/totales;
            cout<<fixed<<setprecision(12)<<answer<<"\n";
        }
        else{
            cout<<"0.000000000000"<<"\n";
        }
    }
    

}