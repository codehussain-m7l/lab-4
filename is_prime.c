#include <stdio.h>
int main() {
    int a, b, start, end, i, j, is_prime;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    start = (a < b) ? a : b;
    end = (a > b) ? a : b;
    for (i = start; i <= end; i++) {
        is_prime = 1;
        if (i <= 1) is_prime = 0;
        else {
            for (j = 2; j * j <= i; j++)
                if (i % j == 0) { is_prime = 0; break; }
        }
        if (is_prime) printf("%d ", i);
    }
    return 0;
}