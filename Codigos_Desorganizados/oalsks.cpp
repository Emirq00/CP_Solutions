#include <iostream>
#include <vector>
#include <string>

std::string decodePolycarp(int n, const std::string& s) {
    std::vector<char> original;

    // Iterar sobre la cadena codificada en orden inverso
    for (int i = n - 1; i >= 0; --i) {
        char currentChar = s[i];
        int m = original.size();
        
        // Calcular el índice de la mediana basado en la longitud actual de original
        int medianIndex = (m % 2 == 0) ? m / 2 : (m / 2);
        
        // Insertar el carácter en el índice de la mediana
        original.insert(original.begin() + medianIndex, currentChar);
    }
    
    // Unir el vector de caracteres para formar la palabra decodificada
    return std::string(original.begin(), original.end());
}

int main() {
    int n;
    std::cin >> n; // Leer la longitud de la palabra codificada
    std::string s;
    std::cin >> s; // Leer la cadena codificada
    
    std::string decodedWord = decodePolycarp(n, s);
    std::cout << decodedWord << std::endl; // Imprimir la palabra decodificada
    
    return 0;
}