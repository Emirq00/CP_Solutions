#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void generador(char *position, char moves[14][3], int *move_count) {
	int i;
    char columns[] = "abcdefgh";
    char rows[] = "12345678";
    char column = position[0];
    char row = position[1];
    *move_count = 0;
    
    for (i = 0; i < 8; i++) {
        if (columns[i] != column) {
            moves[*move_count][0] = columns[i];
            moves[*move_count][1] = row;
            moves[*move_count][2] = '\0';
            (*move_count)++;
        }
    }

    for (i = 0; i < 8; i++) {
        if (rows[i] != row) {
            moves[*move_count][0] = column;
            moves[*move_count][1] = rows[i];
            moves[*move_count][2] = '\0';
            (*move_count)++;
        }
    }
}

int main() {
    int t, i,  j;
    scanf("%d", &t);

    char positions[t][3];
    for (i = 0; i < t; i++) {
        scanf("%s", positions[i]);
    }
    for (i = 0; i < t; i++) {
        char moves[14][3];
        int move_count;
        generador(positions[i], moves, &move_count);
        for (j = 0; j < move_count; j++) {
            printf("%s ", moves[j]);
        }
        printf("\n");
    }
    return 0;
}

