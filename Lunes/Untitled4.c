#include <stdio.h>
#include <string.h>

int solve(char str[], int len){
    int i, j, cont = 0;
    char comp[27] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(i = 0; i < len; i++){
        for(j = 0; j < 26; j++){
            if(str[i] == comp[j]){
                cont = cont + 2;
            }
        }
    }
    return cont;
}

int main(){
    int input, i, len;
    char str[21]; // Declaramos el arreglo de caracteres con suficiente espacio para el null terminator.
    printf("Enter the number of strings: ");
    scanf("%d", &input);
    int solution[input];

    for(i = 0; i < input; i++){
        printf("Enter the length of string %d: ", i+1);
        scanf("%d", &len);
        getchar(); // Limpiar el buffer del '\n' dejado por scanf.
        printf("Enter the string: ");
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\n")] = 0; // Eliminar el newline que fgets podría dejar.
        solution[i] = solve(str, len);
    }

    printf("Results:\n");
    for(i = 0; i < input; i++){
        printf("%d\n", solution[i]);
    }

    return 0;
}

