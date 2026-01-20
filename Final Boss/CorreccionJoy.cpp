#include <iostream>
using namespace std;

int main(){
    int a, b;
    cin>>a>>b;
    int result=0;
    while(a>0&&b>0){
        if(a>=b&&a>1){
            a-=2;
            b+=1;
        }
        else if(b>=a&&b>1){
            b-=2;
            a+=1;
        }
        else{
            break;
        }
        result++;
    }
    cout<<result<<endl;
    return 0;
}