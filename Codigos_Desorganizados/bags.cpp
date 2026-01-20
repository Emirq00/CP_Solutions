#include <bits/stdc++.h>
using namespace std;
 
bool compare( const pair<int, int>a, const pair<int, int>b){
    return (a.second/a.first)< (b.second/b.first);
 
}
int main(){
 
int bags=0;
int triangles=0;
cin >> bags >> triangles;
 
 
 
vector <pair<int, int>>calpre(bags);
for (int i=0; i< bags; i++){
    cin >> calpre[i].first;
    cin >> calpre[i].second;
}
int a,b,c;
cin >>a >>b>>c;
double area; 
a*=a;
b*=b;
c*=c;
area= (sqrt((4*a*b)-(a+b-c)))/4;
 
double total= area* triangles; 
 
sort(calpre.begin(), calpre.end(), compare);
 
int metro=int(total/=30); 
metro++;
 
int bags1= int(metro/calpre[0].first);
bags++;
 
cout << bags1*calpre[0].second;
 
 
 
    return 0; 
}