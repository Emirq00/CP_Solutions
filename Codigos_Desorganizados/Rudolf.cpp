#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main()
{
    //holagus
    int t;
    cin>>t;
    for(int i=0; i<t; i++)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int contador=0;
        int contador1=0;
        int aux=0;
        for(int j=0; j<n-2; j++)
        {
            if(s[j] == 'm' && s[j+1]=='a' && s[j+2]== 'p')
            {
            	contador++;
            }
            if(s[j] == 'p' && s[j+1]=='i' && s[j+2]== 'e')
            {
            	contador1++;
            }
            if(s[j]=='m'&&s[j+1]=='a'&&s[j+2]=='p'&&s[j+3]=='i'&&s[j+4]=='e'){
                aux++;
            }
        
        }
        

        int result=contador+contador1-aux;
        cout<<result<<"\n";
        
    }
}