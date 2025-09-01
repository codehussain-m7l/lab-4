#include <stdio.h>
int main() {
    int n, i, mark;
    printf("Enter number of subjects: ");
    scanf("%d", &n);
    float total = 0;
    for (i = 0; i < n; i++) {
        printf("Enter mark for subject %d: ", i + 1);
        scanf("%d", &mark);
        if (mark >= 80 && mark <= 100) total += 4.00;
        else if (mark >= 75) total += 3.75;
        else if (mark >= 70) total += 3.50;
        else if (mark >= 65) total += 3.25;
        else if (mark >= 60) total += 3.00;
        else if (mark >= 55) total += 2.75;
        else if (mark >= 50) total += 2.50;
        else if (mark >= 45) total += 2.25;
        else if (mark >= 40) total += 2.00;
        else total += 0.00;
    }
    float gpa = total / n;
    printf("GPA = %.2f", gpa);
    return 0;
}