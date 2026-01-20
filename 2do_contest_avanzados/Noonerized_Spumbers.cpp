#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



int main() {
    fastIo();
    string a, b, c, op, ig;
    cin >> a >> op >> b >> ig >> c;
    for(int i=1; i<(int)a.size(); i++){

        for(int j=(int)b.size()-1; j>0; j--){
            string num1=b.substr(0, j) + a.substr(i, (int)a.size()-i);
            string num2=a.substr(0, i) + b.substr(j, (int)b.size()-j);
            if(op=="+" && stoll(num1)+stoll(num2)==stoll(c)){
                cout<<num1<<" + "<<num2<<" = "<<c<<'\n';
                return 0;
            }
            else if(op=="*" && stoll(num1)*stoll(num2)==stoll(c)){
                cout<<num1<<" * "<<num2<<" = "<<c<<'\n';
                return 0;
            }
        }
    }

    for(int i=1; i<(int)a.size(); i++){

        for(int j=(int)c.size()-1; j>0; j--){
            string num1=c.substr(0, j) + a.substr(i, (int)a.size()-i);
            string num2=a.substr(0, i) + c.substr(j, (int)c.size()-j);
            if(op=="+" && stoll(num1)+stoll(b)==stoll(num2)){
                cout<<num1<<" + "<<b<<" = "<<num2<<'\n';
                return 0;
            }
            else if(op=="*" && stoll(num1)*stoll(b)==stoll(num2)){
                cout<<num1<<" * "<<b<<" = "<<num2<<'\n';
                return 0;
            }
        }
    }

    for(int i=1; i<(int)b.size(); i++){

        for(int j=(int)c.size()-1; j>0; j--){
            string num1=c.substr(0, j) + b.substr(i, (int)b.size()-i);
            string num2=b.substr(0, i) + c.substr(j, (int)c.size()-j);
            if(op=="+" && stoll(a)+stoll(num1)==stoll(num2)){
                cout<<a<<" + "<<num1<<" = "<<num2<<'\n';
                return 0;
            }
            else if(op=="*" && stoll(a)*stoll(num1)==stoll(num2)){
                cout<<a<<" * "<<num1<<" = "<<num2<<'\n';
                return 0;
            }
        }
    }


    return 0;
}