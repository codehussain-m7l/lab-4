#include <stdio.h>

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            for (int s = 0; s < n - i; s++) printf(" ");
            printf("/\\\n");
        }
        else if (i == n) {
            printf("/");
            for (int u = 0; u < (2 * n - 2); u++) printf("_");
            printf("\\\n");
        }
        else {
            for (int s = 0; s < n - i; s++) printf(" ");
            printf("/");
            for (int sp = 0; sp < (2 * i - 2); sp++) printf(" ");
            printf("\\\n");
        }
    }

    return 0;
}
