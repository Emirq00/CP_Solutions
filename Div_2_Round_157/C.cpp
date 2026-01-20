#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    int n; cin >> n; 
    vector<string> arr(n); for(int i=0; i<n; i++)cin >> arr[i];
    vector<vector<ll>> freq(6, vector<ll>(46));
    for(int i=0; i<n; i++){
        int num=0;
        for(int j=0; j<(int)arr[i].size(); j++){
            num+=(arr[i][j]-'0');
        }
        freq[(int)arr[i].size()][num]++;
    }

    ll result=0;
    for(int i=0; i<n; i++){
        vector<int> odd={1, 3, 5};
        vector<int> even={2, 4};
        int num=0;

        for(int j=0; j<(int)arr[i].size(); j++){
            num+=(arr[i][j]-'0');
        }

        if((int)arr[i].size()&1){
            for(int j=0; j<3; j++){
                if(odd[j]>(int)arr[i].size())break;
                int tam=(int)arr[i].size()+odd[j];
                tam/=2;
                int num1=0, num2=0;
                for(int k=0; k<tam; k++){
                    num1+=(arr[i][k]-'0');
                }
                
                for(int k=(int)arr[i].size()-1; k>=(int)arr[i].size()-tam; k--){
                    num2+=(arr[i][k]-'0');
                }

                if(odd[j]==(int)arr[i].size()){
                    result+=(freq[tam][num]);
                }
                else{
                    if(num1-(num-num1)>=0) result+=(freq[odd[j]][num1-(num-num1)]);
                    if(num2-(num-num2)>=0)result+=(freq[odd[j]][num2-(num-num2)]);
                }

            }
        }
        else{
            for(int j=0; j<2; j++){
                if(even[j]>(int)arr[i].size())break;
                int tam=(int)arr[i].size()+even[j];
                tam/=2;
                int num1=0, num2=0;
                for(int k=0; k<tam; k++){
                    num1+=(arr[i][k]-'0');
                }
                
                for(int k=(int)arr[i].size()-1; k>=(int)arr[i].size()-tam; k--){
                    num2+=(arr[i][k]-'0');
                }

                
                if(even[j]==(int)arr[i].size()){
                    result+=(freq[tam][num]);
                }
                else{
                    if(num1-(num-num1)>=0) result+=(freq[even[j]][num1-(num-num1)]);
                    if(num2-(num-num2)>=0) result+=(freq[even[j]][num2-(num-num2)]);
                }
                    
                
            }
        }
    }
    cout<<result<<'\n';
}