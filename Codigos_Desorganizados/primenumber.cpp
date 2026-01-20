#include<iostream>
#include<vector>
#include<set>
using namespace std;
void solve(){
    int i, j;
		cin>>i>>j;
		vector<int> vec={2,3,5,7};
		set<int>s;
		
		for(int l=i; l<=j; l++)
		{
			if((l == vec[0] || l == vec[1] || l == vec[2] || l == vec[3]) || 
               (l % vec[0] != 0 && l % vec[1] != 0 && l % vec[2] != 0 && l % vec[3] != 0))
			{
				s.insert(l);
			}
		}
		if(i==1 || i ==0)
		{
			cout << s.size() -1 << endl; 
		}
		else
		{
			cout << s.size()  << endl; 
		}
}
int main()
{
	int T;
	cin>>T;
	for(int k=0; k<T; k++)
	{
		solve();
	}
}