#include <stdio.h>
#include <string.h>

int total_balloons(int n, char s[]) {
    int balloons = 0, i;
    int solved[26] = {0}; // Para rastrear los problemas resueltos (A-Z)

    for (i = 0; i < n; i++) {
        int problem_index = s[i] - 'A';
        if (solved[problem_index] == 0) {
            balloons += 2; // Primer equipo en resolver el problema
            solved[problem_index] = 1;
        } else {
            balloons += 1; // Problema resuelto nuevamente
        }
    }

    return balloons;
}

int main() {
    int t, i;
    scanf("%d", &t); // Leer el número de casos de prueba

    for (i = 0; i < t; i++) {
        int n;
        char s[51]; // Cadena con una longitud máxima de 50 + 1 para el terminador null

        scanf("%d", &n); // Leer la longitud de la cadena
        scanf("%s", s);  // Leer la cadena

        int result = total_balloons(n, s);
        printf("%d\n", result);
    }

    return 0;
}

