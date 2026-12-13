
#include <stdio.h>

int main()
{
    int numbers[5] = {25, 10, 45, 30, 15};
    int largest = numbers[0];

    for (int i = 1; i < 5; i++)
    {
        if (numbers[i] > largest)
        {
            largest = numbers[i];
        }
    }

    printf("Largest element = %d\n", largest);

    return 0;
}
