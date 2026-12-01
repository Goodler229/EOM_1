#include <stdio.h>
#include <limits.h>

#define PRINT_SIZE(type) \
    printf("%-10s %2zu bytes  %3zu bits\n", #type, sizeof(type), sizeof(type) * CHAR_BIT)

int main(void)
{
    PRINT_SIZE(char);
    PRINT_SIZE(short);
    PRINT_SIZE(int);
    PRINT_SIZE(long);
    PRINT_SIZE(long long);
    PRINT_SIZE(float);
    PRINT_SIZE(double);
    PRINT_SIZE(void *);

    return 0;
}
