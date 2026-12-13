
#include <stdio.h>

int main()
{
    int number = 10;
    int *ptr = &number;

    printf("Value = %d\n", *ptr);

    printf("Address = %p\n", (void *)ptr);

    ptr++;

    printf("After increment = %p\n", (void *)ptr);

    return 0;
}
