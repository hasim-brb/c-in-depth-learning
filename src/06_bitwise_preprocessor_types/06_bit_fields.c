#include <stdio.h>

struct Status
{
    unsigned int isOn : 1;
    unsigned int level : 3;
};

int main()
{
    struct Status s;

    s.isOn = 1;
    s.level = 5;

    printf("Power = %u\n", s.isOn);
    printf("Level = %u\n", s.level);

    return 0;
}