#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t value = 254;
    printf("start:     %3u (0x%02X)\n", value, value);

    value++;
    printf("254 + 1 =  %3u (0x%02X)\n", value, value);

    value++;
    printf("255 + 1 =  %3u (0x%02X)\n", value, value);

    value++;
    printf("255 + 2 =  %3u (0x%02X)\n", value, value);

    return 0;
}
