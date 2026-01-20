#include <stdio.h>
#include <string.h>

void can_reach_configuration(int t, int test_cases[][2], char configs[][51], char results[]) {
	int k, i;
    for (k = 0; k < t; k++) {
        int n = test_cases[k][0];
        char *s = configs[k];
        int possible = 1; // Assume YES

        for (i = 0; i < n - 1; i++) {
            if (s[i] == '1' && s[i + 1] == '1') {
                possible = 0; // Found consecutive '1's, set to NO
                break;
            }
        }

        if (possible) {
            results[k] = 'Y'; // YES
        } else {
            results[k] = 'N'; // NO
        }
    }
}

int main() {
    int t, i;
    scanf("%d", &t);

    int test_cases[t][2];
    char configs[t][51];
    char results[t];

    for (i = 0; i < t; i++) {
        scanf("%d", &test_cases[i][0]);
        scanf("%s", configs[i]);
    }

    can_reach_configuration(t, test_cases, configs, results);

    for (i = 0; i < t; i++) {
        if (results[i] == 'Y') {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}


