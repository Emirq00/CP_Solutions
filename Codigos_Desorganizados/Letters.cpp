#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int longitudes(const string &s, int m) {
    int n = s.size();
    int letrasC = 0;
    
    map<char, vector<pair<int, int>>> secuencias;

    for (int i = 0; i < n; ++i) {
        char letra = s[i];
        int inicio = i;
        while (i < n && s[i] == letra) {
            i++;
        }
        secuencias[letra].push_back({inicio, i - 1});
        i--;
    }

    for (auto& letraR : secuencias) {
        char letra = letraR.first;
        vector<pair<int, int>>& secuencias_letra = letraR.second;

        if (secuencias_letra.size() == 1) {
            letrasC = max(letrasC, secuencias_letra[0].second - secuencias_letra[0].first + 1);
            continue;
        }

        for (int i = 0; i < secuencias_letra.size(); i++) {
            int total = secuencias_letra[i].second - secuencias_letra[i].first + 1;
            int m_temp = m;
            
            for (int j = i + 1; j < secuencias_letra.size(); j++) {
                int distancia = secuencias_letra[j].first - secuencias_letra[j - 1].second - 1;
                
                if (distancia <= m_temp) {
                    m_temp -= distancia;
                    total += (secuencias_letra[j].second - secuencias_letra[j].first + 1);
                } else {
                    break; 
                }
            }

            letrasC = max(letrasC, total);
        }
    }

    return letrasC;
}

int main() {
    fastIo(); 
    string cadena;
    int m;
    
    cin >> cadena >> m;

    int resultado = longitudes(cadena, m);
    
    cout << resultado << endl;

    return 0;
}