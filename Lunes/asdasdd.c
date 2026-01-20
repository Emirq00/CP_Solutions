#include <stdio.h>

int main() {
    int t, i;
    scanf("%d", &t);

    while (t--) {
        int n, cont = 0;
        char s[51];
        scanf("%d", &n);
        scanf("%s", s);
        for (i = 0; i < n; i++) {
            if (s[i] == '1') {
                cont++;
            }
        }
        if ((n % 2 == 0 && cont % 2 == 0) || (n % 2 != 0 && cont == 0)) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}


