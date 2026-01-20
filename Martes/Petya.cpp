#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void toLowerString(string &s, int &size){
    for(char &c : s){
        c = tolower(c);
        size++;
    }
}

int main(){
    fastIo(); 
    string s;
    cin >> s;
    int size = 0;
    toLowerString(s, size);

    queue<char> str;
    for(int i = 0; i < size; i++){
        str.push(s[i]);
    }

    string result;
    for(int i = 0; i < size; i++){
        char aux = str.front();  
        str.pop(); 
        if(aux != 'a' && aux != 'e' && aux != 'i' && aux != 'o' && aux != 'u' && aux != 'y'){
            result.push_back('.');
            result.push_back(aux);
        }
    }
    cout << result << endl;
    return 0;
}
