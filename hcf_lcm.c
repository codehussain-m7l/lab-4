#include <stdio.h>
int main() {
    int a, b, temp, x, y;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    x = a; y = b;
    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }
    int hcf = a;
    int lcm = (x * y) / hcf;
    printf("HCF = %d, LCM = %d", hcf, lcm);
    return 0;
}