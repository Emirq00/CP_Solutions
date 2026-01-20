#include <stdio.h>

int agrupar(int n, int a[]) {
	int i;
    int first = -1, last = -1;
    for (i = 0; i < n; i++) {
        if (a[i] == 1) {
            if (first == -1) {
                first = i;
            }
            last = i;
        }
    }
    int move_count = 0;
    for (i = first; i <= last; i++) {
        if (a[i] == 0) {
            move_count++;
        }
    }
    return move_count;
}

int main() {
    int t, i;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        int a[n];
        for (i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        int result = agrupar(n, a);
        printf("%d\n", result);
    }

    return 0;
}

