#include <stdio.h>

void solve(int n, int c, int orbits[]) {
    int orbit_count[101] = {0}; // Array para contar el número de planetas en cada órbita
    int result = 0, i;

    // Contar el número de planetas en cada órbita
    for (i = 0; i < n; ++i) {
        orbit_count[orbits[i]]++;
    }

    // Calcular el costo mínimo de destrucción
    for (i = 1; i <= 100; ++i) {
        result += orbit_count[i] > c ? c : orbit_count[i];
    }

    // Imprimir el resultado
    printf("%d\n", result);
}

int main() {
    int t, i;
    scanf("%d", &t);

    while (t--) {
        int n, c;
        scanf("%d %d", &n, &c);
        int orbits[n];

        // Leer las órbitas de los planetas
        for (i = 0; i < n; ++i) {
            scanf("%d", &orbits[i]);
        }

        // Resolver el caso actual
        solve(n, c, orbits);
    }

    return 0;
}

