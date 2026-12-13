
#include <stdio.h>

union Data
{
    int number;
    float price;
    char letter;
};

int main()
{
    union Data d;

    d.number = 100;
    printf("Number = %d\n", d.number);

    d.price = 25.5;
    printf("Price = %.2f\n", d.price);

    d.letter = 'A';
    printf("Letter = %c\n", d.letter);

    return 0;
}
