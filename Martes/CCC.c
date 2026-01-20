#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    scanf("%d", &n);
    char s[n + 1];  
    scanf("%s", s);
    int freq[26 * 26] = {0};
    for (i = 0; i < n - 1; ++i) {
        int index = (s[i] - 'A') * 26 + (s[i + 1] - 'A');
        freq[index]++;
    }
    int maxFreq = 0;
    int maxIndex = 0;
    for (i = 0; i < 26 * 26; ++i) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            maxIndex = i;
        }
    }
    char first = 'A' + (maxIndex / 26);
    char second = 'A' + (maxIndex % 26);
    printf("%c%c\n", first, second);

    return 0;
}

