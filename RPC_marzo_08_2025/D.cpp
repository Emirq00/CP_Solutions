#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

map<char, char> letra_a_numero = {
    {'a', '2'}, {'b', '2'}, {'c', '2'},
    {'d', '3'}, {'e', '3'}, {'f', '3'},
    {'g', '4'}, {'h', '4'}, {'i', '4'},
    {'j', '5'}, {'k', '5'}, {'l', '5'},
    {'m', '6'}, {'n', '6'}, {'o', '6'},
    {'p', '7'}, {'q', '7'}, {'r', '7'}, {'s', '7'},
    {'t', '8'}, {'u', '8'}, {'v', '8'},
    {'w', '9'}, {'x', '9'}, {'y', '9'}, {'z', '9'}
};

string convertir_a_numerico(const string &palabra) {
    string numerico = "";
    for (char c : palabra) {
        numerico += letra_a_numero[c];
    }
    return numerico;
}

int main() {
    fastIo();

    int n, m;
    cin >> n >> m;

    unordered_map<string, vector<string>> mapa_palabras; 
    for (int i = 0; i < n; i++) {
        string palabra;
        cin >> palabra;
        string numero = convertir_a_numerico(palabra);
        mapa_palabras[numero].push_back(palabra);
    }

    for (int i = 0; i < m; i++) {
        string numero;
        cin >> numero;
        if (mapa_palabras.count(numero)) {
            cout << mapa_palabras[numero].size();
            for (const string &palabra : mapa_palabras[numero]) {
                cout << " " << palabra;
            }
            cout << endl;
        } else {
            cout << "0"<<endl;
        }
    }

    return 0;
}