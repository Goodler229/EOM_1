#include <stdio.h>
#include <stdint.h>

static void print_binary(uint8_t value)
{
    for (int i = 7; i >= 0; i--) {
        printf("%u", (value >> i) & 1u);
    }
}

int main(void)
{
    int8_t signed_value = -1;
    uint8_t unsigned_value = 255;

    /* Look at the raw bits of the signed value through an unsigned byte. */
    uint8_t signed_bits = (uint8_t)signed_value;

    printf("int8_t  signed_value   = %4d   hex = 0x%02X   bits = ",
           signed_value, signed_bits);
    print_binary(signed_bits);
    printf("\n");

    printf("uint8_t unsigned_value = %4u   hex = 0x%02X   bits = ",
           unsigned_value, unsigned_value);
    print_binary(unsigned_value);
    printf("\n");

    printf("Same bits? %s\n", signed_bits == unsigned_value ? "yes" : "no");

    return 0;
}
