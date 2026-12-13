
#include <stdio.h>

enum Week
{
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY
};

int main()
{
    enum Week today;

    today = WEDNESDAY;

    printf("Today = %d\n", today);

    return 0;
}
