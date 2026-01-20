#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int t;
	cin>>t;
	for(int i=0; i<t; i++)
	{
		int n;
		cin>>n;
		vector<int>a(n);
		vector<int>b(n);
		for(int i=0; i<n; i++)
		{
        	cin>>a[i];
	    }
	    for(int i=0; i<n; i++)
		{
	        cin>>b[i];
	    }
	    bool bandera=false;
	    for(int i=0; i<n; i++)
		{
		    if(a[i]>b[i])
		    {
		        bandera=true;
		        break;
		    }
		}
		int contador=0;
		if(bandera=true)
		{
		    contador=1;
    	    int target = b[0];
    		a.insert(a.begin(), target);
    		a.pop_back();
    		for(int i=0; i<n; i++)
    		{
    		    if(a[i]>b[i])
    		    {
    		        a.insert(a.begin(), b[i]);
    		        a.pop_back();
    		        sort(a.begin(), a.end());
    		        contador++;
    		    }
    		}
    		cout<<contador<<endl;
		}
		else
		{
		    cout<<contador<<endl;
		}
	}
}