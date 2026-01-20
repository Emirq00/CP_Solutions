#include <stdio.h>
#include <string.h>

int QAQ(char *s) {
    int n = strlen(s);
    int count_QAQ = 0, i;

   
    int count_Q_b[n];
    int count_Q_a[n];
    
    
    memset(count_Q_b, 0, sizeof(count_Q_b));
    memset(count_Q_a, 0, sizeof(count_Q_a));
    
  
    int count = 0;
    for (i = 0; i < n; i++) {
        if (s[i] == 'Q') {
            count++;
        }
        count_Q_b[i] = count;
    }
    
    
    count = 0;
    for (i = n - 1; i >= 0; i--) {
        if (s[i] == 'Q') {
            count++;
        }
        count_Q_a[i] = count;
    }

   
    for (i = 0; i < n; i++) {
        if (s[i] == 'A') {
            count_QAQ += count_Q_b[i] * count_Q_a[i];
        }
    }
    
    return count_QAQ;
}

int main() {
    char entrada[101];
    
    
    if (fgets(entrada, sizeof(entrada), stdin) != NULL) {
        
        size_t len = strlen(entrada);
        if (len > 0 && entrada[len - 1] == '\n') {
            entrada[len - 1] = '\0';
        }

        
        printf("%d\n", QAQ(entrada));
    }
    
    return 0;
}

