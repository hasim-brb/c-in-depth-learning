
#include <stdio.h>

int main() {
    int number = 100;
    float price = 99.50;
    char grade = 'A';
    double pi = 3.141592;

    printf("Integer: %d\n", number);
    printf("Float: %.2f\n", price);
    printf("Character: %c\n", grade);
    printf("Double: %lf\n", pi);

    return 0;
}
