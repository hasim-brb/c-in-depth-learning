
#include <stdio.h>

int main() {

    int s1, s2, s3, s4, s5;
    int total;
    float percentage;

    printf("Enter marks of 5 subjects:\n");

    scanf("%d", &s1);
    scanf("%d", &s2);
    scanf("%d", &s3);
    scanf("%d", &s4);
    scanf("%d", &s5);

    total = s1 + s2 + s3 + s4 + s5;

    percentage = total / 5.0;

    printf("\n===== STUDENT RESULT =====\n");

    printf("Total Marks = %d\n", total);
    printf("Percentage = %.2f%%\n", percentage);

    return 0;
}
