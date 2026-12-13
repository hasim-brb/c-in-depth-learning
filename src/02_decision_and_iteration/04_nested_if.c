
#include <stdio.h>

int main() {

    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 40) {

        printf("You are PASS.\n");

        if (marks >= 75) {
            printf("You are eligible for scholarship.\n");
        }
        else {
            printf("You are not eligible for scholarship.\n");
        }

    }
    else {
        printf("You are FAIL.\n");
    }

    return 0;
}
