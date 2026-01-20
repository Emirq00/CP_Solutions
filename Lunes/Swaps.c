#include <stdio.h>
#include <stdlib.h>

int compare_asc(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int compare_desc(const void *a, const void *b) {
    return (*(int*)b - *(int*)a);
}

int main() {
    int t, i;
    scanf("%d", &t);

    while (t--) {
        int n, k;
        scanf("%d %d", &n, &k);

        int a[n], b[n];
        for (i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        for (i = 0; i < n; i++) {
            scanf("%d", &b[i]);
        }

       
        qsort(a, n, sizeof(int), compare_asc);
        qsort(b, n, sizeof(int), compare_desc);

        for (i = 0; i < k && i < n; i++) {
            if (a[i] < b[i]) {
              
                int temp = a[i];
                a[i] = b[i];
                b[i] = temp;
            } else {
                break; 
            }
        }
        int sum = 0;
        for (i = 0; i < n; i++) {
            sum += a[i];
        }

        printf("%d\n", sum);
    }

    return 0;
}

