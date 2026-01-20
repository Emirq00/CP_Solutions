#include <stdio.h>

int main() {
    // Número que queremos almacenar en un arreglo de caracteres
    int numero = 12345;

    // Declaramos un arreglo de caracteres lo suficientemente grande para el número
    char arreglo[6]; // 5 dígitos + el carácter nulo '\0'

    // Convertimos el número a una cadena de caracteres
    sprintf(arreglo, "%d", numero);

    
    printf("El numero en el arreglo de caracteres es: %s\n", arreglo);
	printf("\n%c", arreglo[3]);
    return 0;
}

