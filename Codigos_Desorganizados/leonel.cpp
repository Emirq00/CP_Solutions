#include <iostream>
#include <string>
using namespace std;

string potencias(long long k) 
{
    if (k == 1) 
	{
        return "2";
    }
    if (k % 2 == 1) 
	{ 
        return "(2*" + potencias(k - 1) + ")";
    } 
	else 
	{ 
        string potencia = potencias(k / 2);
        return "(" + potencia + ")^2";
    }
}

int main() 
{
    long long k;   
    int T;
    cin >> T;
    for(int i=0; i<T; i++) 
	{
        cin >> k;
        potencias(k);
        cout << potencias(k) << endl;
    }
    

    return 0;
}